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
    Add A,Al 
    
     Mov Dl,10
     Mov Ah,2
     Int 21h 
     Mov Dl,13
     Mov Ah,2
     Int 21h  
    
    Mov Al,A 
    
    Mov Ah,0
    AAA  
    Mov A,Al  
        
    Mov Dl,Ah
    Add Dl,'0'
    Mov Ah,2
    Int 21h 
    Mov Dl,A
    Add Dl,'0'
    Mov Ah,2
    Int 21h
       
main endp
end main