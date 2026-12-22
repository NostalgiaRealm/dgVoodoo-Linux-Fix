/*
 * FUN_1801d51e8 at 1801d51e8
 * undefined FUN_1801d51e8(void)
 * Address ranges: 1801d51e8-1801d52db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801d51e8(longlong param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = DAT_1802516c0;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar4 = thunk_FUN_18021cdc4(DAT_1802516c0);
    lVar5 = DAT_1802516c0;
    if (iVar4 == 0) {
      FUN_180105a30();
      lVar5 = DAT_1802516c0;
    }
  }
  if (param_2 < 0x10) {
    if (0x10 < param_2 + param_4) {
      param_4 = 0x10 - param_2;
    }
  }
  else {
    param_4 = 0;
  }
  puVar3 = (undefined8 *)(param_1 + (ulonglong)param_2 * 4 + 0x158);
  for (uVar1 = param_4 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_3 = *puVar3;
    puVar3 = puVar3 + 1;
    param_3 = param_3 + 1;
  }
  if ((param_4 & 1) != 0) {
    *(undefined4 *)param_3 = *(undefined4 *)puVar3;
  }
  if (bVar2) {
    thunk_FUN_18021cdec();
  }
  else {
    *(undefined4 *)(lVar5 + 0x2c) = 0;
  }
  return 0;
}

