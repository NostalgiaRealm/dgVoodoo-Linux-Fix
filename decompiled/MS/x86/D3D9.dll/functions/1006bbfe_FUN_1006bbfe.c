/*
 * FUN_1006bbfe at 1006bbfe
 * undefined __thiscall FUN_1006bbfe(void * this, int param_1, int param_2, int * param_3)
 * Address ranges: 1006bbfe-1006bc4d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006bbfe(void *this,int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(*(int *)(param_2 + 0x10) + 0x4a28 + uVar2 * 4);
    if (iVar1 != 0) {
      FUN_10070e70(this,(uint *)(param_1 + -4 + iVar1 * 4),param_2,param_3);
      FUN_100c3f11((int *)(param_2 + 0x18),param_3,0x3e);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  return;
}

