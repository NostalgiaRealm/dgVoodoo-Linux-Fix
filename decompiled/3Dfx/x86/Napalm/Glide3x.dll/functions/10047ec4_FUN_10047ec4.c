/*
 * FUN_10047ec4 at 10047ec4
 * undefined __thiscall FUN_10047ec4(void * this, int param_1, int param_2, undefined4 param_3, int * param_4)
 * Address ranges: 10047ec4-10047f06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10047ec4(void *this,int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1510;
  if (*(int *)((int)this + param_2 * 4 + iVar2 + 0x594) != *param_4) {
    *(int *)((int)this + param_2 * 4 + iVar2 + 0x594) = *param_4;
    piVar1 = *(int **)((int)this + iVar2 + 0x514);
    (**(code **)(*piVar1 + 0x28))(piVar1,param_2,1,(int)this + (param_2 + 0x21) * 4 + iVar2 + 0x510)
    ;
  }
  return;
}

