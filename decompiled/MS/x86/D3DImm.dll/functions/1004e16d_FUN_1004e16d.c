/*
 * FUN_1004e16d at 1004e16d
 * undefined4 __stdcall FUN_1004e16d(uint param_1, uint param_2, uint * param_3)
 * Address ranges: 1004e16d-1004e1e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004e16d(uint param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint *puVar2;
  BOOL BVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  BVar3 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar3 == 0) {
    FUN_1003c823();
  }
  puVar2 = param_3;
  uVar6 = 0x80070057;
  param_1 = param_2;
  if (param_3 != (uint *)0x0) {
    iVar4 = FUN_10008332((void *)(iVar1 + 0x14c),&param_1);
    if (iVar4 != 0) {
      uVar5 = FUN_10008278((void *)(iVar1 + 0x178),(int *)&param_1);
      uVar6 = 0;
      *puVar2 = (uint)(uVar5 != 0xffffffff);
    }
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar6;
}

