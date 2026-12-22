/*
 * FUN_10013ee7 at 10013ee7
 * bool __thiscall FUN_10013ee7(void * this, int param_1, undefined4 param_2, undefined4 * param_3)
 * Address ranges: 10013ee7-10013f65
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10013ee7(void *this,int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)this + param_1 * 0x120 + 0x140;
  if ((char)param_2 == '\0') {
    FUN_1001347f(this,iVar3);
  }
  else {
    FUN_10013521(this,param_1,0,0,*(int *)(iVar3 + 0x20),*(int *)(iVar3 + 0x24),0,0,0,0,param_3);
  }
  iVar4 = ((uint)param_3 & 0xff) * 0x20;
  piVar1 = *(int **)(iVar4 + 0xe4 + iVar3);
  param_2 = 0;
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,0,0,&param_2);
  if (-1 < iVar2) {
    *(undefined4 *)(iVar3 + 0x6c) = param_2;
    *(undefined4 *)(iVar3 + 0x70) = *(undefined4 *)(iVar4 + 0xf8 + iVar3);
  }
  return -1 < iVar2;
}

