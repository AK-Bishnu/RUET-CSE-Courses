.model small
.stack 100h
.data
.code

main proc
    MOV Ax,5
    Mov Bx,3
    Mov Cx,Ax
    
    Add Ax,Bx
    Sub Cx,Bx
    
    Mov Dx,Ax
    Add Dx,'0' 
    Mov Ah,2
    Int 21h
    
    Mov Dx,10
    Mov Ah,2
    Int 21h
    
    Mov Dx,13
    Mov Ah,2
    Int 21h   
    
    
    Mov Dx,Cx
    Add Dx, '0'
    Mov Ah,2
    Int 21h
      
main endp
end main