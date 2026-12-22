/*
 * FUN_1006629d at 1006629d
 * undefined1 __thiscall FUN_1006629d(void * this, int param_1, int param_2, int param_3, int param_4, uint * param_5)
 * Address ranges: 1006629d-10066306
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall
FUN_1006629d(void *this,int param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  undefined1 uVar1;
  uint uVar3;
  undefined4 uVar2;
  
  if (*(char *)((int)this + 0xc9) == '\0') {
    uVar3 = FUN_100640da(this,param_1,param_2,param_3,param_4,param_5);
    uVar1 = (undefined1)uVar3;
  }
  else {
    FUN_10096d04(*(void **)((int)this + -0x48),this,(int)this + -0x88);
    uVar2 = FUN_10063d39((void *)((int)this + -0x88),param_1,param_2,param_3,param_4,(int *)param_5)
    ;
    uVar1 = (undefined1)uVar2;
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + -0x48) + 0x4a0));
  }
  return uVar1;
}

