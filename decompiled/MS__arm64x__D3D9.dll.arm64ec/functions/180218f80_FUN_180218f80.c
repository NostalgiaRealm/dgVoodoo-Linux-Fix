/*
 * FUN_180218f80 at 180218f80
 * undefined FUN_180218f80(void)
 * Address ranges: 180218f80-180219053
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180218f80(longlong param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  uVar4 = 0;
  lVar5 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
  if (*(int *)(param_2 + 0x28) != 0) {
    do {
      if (*(longlong *)(param_2 + 0xda0 + uVar4 * 8) != 0) {
        FUN_180206b00(param_1);
        *(undefined8 *)(param_2 + 0xda0 + uVar4 * 8) = 0;
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 0x28));
  }
  iVar2 = *(int *)(param_2 + 0xdb0);
  if (iVar2 != -1) {
    lVar3 = *(longlong *)(lVar5 + 0x2270);
    thunk_FUN_1802239d8(lVar3 + 0x28);
    FUN_18020c758(lVar3,iVar2,2);
    thunk_FUN_1802239ec(lVar3 + 0x28);
  }
  iVar2 = *(int *)(param_2 + 0xdb4);
  if (iVar2 != -1) {
    lVar5 = *(longlong *)(lVar5 + 0x2278);
    thunk_FUN_1802239d8(lVar5 + 0x28);
    FUN_18020c758(lVar5,iVar2,2);
    thunk_FUN_1802239ec(lVar5 + 0x28);
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  return;
}

