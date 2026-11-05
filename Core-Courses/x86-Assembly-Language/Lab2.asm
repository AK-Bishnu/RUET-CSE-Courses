.model small
.stack 100h
.data

A DB ?
B DB ?

.code

main proc
    Mov Ax,@data
    Mov Ds, Ax
    
    Mov Ah,1
    Int 21h  
    Sub Al,'0' 
    Mov A,Al
     
     Mov Dl,10
     Mov Ah,2
     Int 21h 
     
     Mov Dl,13
     Mov Ah,2
     Int 21h
        
    Mov Ah,1
    Int 21h
    Sub Al,'0'  
    Mov Bl,Al
    
    Add Al,A
    Mov B,Al
    
     Mov Dl,10
     Mov Ah,2
     Int 21h 
     
     Mov Dl,13
     Mov Ah,2
     Int 21h
     
    Mov Dl,B 
    Add Dl,'0'
    Mov Ah,2
    Int 21h    
    
     Mov Dl,10
     Mov Ah,2
     Int 21h 
     
     Mov Dl,13
     Mov Ah,2
     Int 21h
     
    SUB A,Bl
    Mov Dl,A
    Add Dl,'0'
    Mov Ah,2
    Int 21h    
    
main endp
end main