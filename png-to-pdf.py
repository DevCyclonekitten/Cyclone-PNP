import img2pdf
import glob,os

from pathlib import Path

def GetTree():
    found = False
    path = "."
    parts = ["."]
    result = ""
    while found==False:
        os.system("clear")

        array = [d for d in os.listdir(path) if os.path.isdir(os.path.join(path, d))]
        print("\nListing directories ************")


        for i in range(len(array)):
            print(f"[{i}] {array[i]}")
        

        try:
            
            v = (input("\nEnter directory\n>>> "))
            if(v=="s"):
                result = path
                found = True

            elif(v=="b"):
                parts.pop(len(parts)-1)
                path = ""
                for part in parts:
                    path = os.path.join(path,part) 
            else:

                v= int(v)
                if(v>=0 and v < len(array)):
                    print(f"Going into directory: {array[v]}")
                    parts.append(array[v])
                    path = ""
                    for part in parts:
                        path = os.path.join(path,part)                
        except Exception as e:
            print(e)
            #exit()
    os.system("clear")

    print(f"Selected path: {result}")
    files = []
    exited = False
    while exited ==False:
        os.system("clear")
        array = [d for d in os.listdir(result) if not os.path.isdir(os.path.join(result, d))]
        print("\nListing files ************\n")
        for item in files:
            print(f"- {item}")
        print("\n")
        

        
        array = [item for item in array if item not in files]


        for i in range(len(array)):
            print(f"[{i}] {array[i]}")
        try:
            v = input("\nSelect files\n>>> ")
            if(v=="s"):
                exited = True
            else:
                try:
                    v= int(v)
                    if(v>=0 and v < len(array)):
                        
                        print(f"Adding file: {array[v]}")
                        files.append(os.path.join(result,array[v]))
                    else:
                        print("BUG")
                        exit()
                except Exception as e2:
                    print(e2)
                    exit()
        except Exception as e:
            print(e)
            exit()
        #print(files)
    os.system("clear")
    return files

def ConvertCBI(file):

    with open(file,"r") as fs:
        array = fs.read().split("\n")

    p_out = Path(file)
    if p_out.suffix.lower() != '.pdf':
        p_out = p_out.with_suffix('.pdf')

    print(f"Combining {len(array)} images into: {p_out.name}")

    try:
        with open(p_out, "wb") as f:
            pdf_bytes = img2pdf.convert([str(p) for p in array])
            f.write(pdf_bytes)
        
        print("Conversion successful!")
            
    except Exception as e:
        print(f"Failed to convert: {e}")
def Convert(file_path):
    print("\n")
    p = Path(file_path)
    
    # 1. Get the directory and the filename without extension
    # This ensures the PDF is saved in the same folder as the image
    output_path = str(p.with_suffix(''))+"_generated"+".pdf"

    print(f"Converting: {p.name}")

    try:
        # 2. Open the PDF file for writing
        with open(output_path, "wb") as f:

            pdf_bytes=img2pdf.convert([str(p)])
            #print(pdf_bytes)
            f.write(pdf_bytes)
            
    except Exception as e:
        print(f"Failed to convert {p.name}: {e}")
def ConvertArray(array):
    for item in array:
        if(not item.endswith(".cbi")):
            
            Convert(item)
        else:
            ConvertCBI(item)
ConvertArray(GetTree())