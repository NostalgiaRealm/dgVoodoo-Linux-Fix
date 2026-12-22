/*
 * FUN_1800befc8 at 1800befc8
 * undefined __fastcall FUN_1800befc8(undefined8 * param_1)
 * Address ranges: 1800befc8-1800bf0ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800befc8(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  bool bVar4;
  uint uVar5;
  BOOL BVar6;
  uint uVar7;
  ulonglong *puVar8;
  uint uVar9;
  uint uVar10;
  
  if (((*(byte *)(param_1[3] + 0xe78) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
    bVar4 = false;
  }
  else {
    bVar4 = true;
    BVar6 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar6 == 0) {
      FUN_1800045fc(0);
    }
  }
  lVar1 = param_1[3];
  uVar9 = 0;
  uVar10 = *(uint *)(lVar1 + 0x6940);
  if (uVar10 != 0) {
    lVar2 = *(longlong *)(lVar1 + 0x6938);
    do {
      uVar7 = uVar10 + uVar9 >> 1;
      puVar3 = *(undefined8 **)(lVar2 + (ulonglong)uVar7 * 0x248);
      uVar5 = uVar7;
      if (puVar3 <= param_1) {
        if (param_1 <= puVar3) break;
        uVar9 = uVar7 + 1;
        uVar5 = uVar10;
        uVar7 = uVar9;
      }
      uVar10 = uVar5;
    } while (uVar10 != uVar9);
    if (((uVar7 != *(uint *)(lVar1 + 0x6940)) &&
        (*(undefined8 **)((ulonglong)uVar7 * 0x248 + lVar2) == param_1)) &&
       (puVar8 = (ulonglong *)(lVar2 + 0x10 + (ulonglong)uVar7 * 0x248), puVar8 != (ulonglong *)0x0)
       ) {
      FUN_1800be148((longlong *)(lVar1 + 0x6910),puVar8);
    }
  }
  FUN_1800f9cf0((LPVOID)param_1[6]);
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = &PTR_FUN_180102cf0;
    FUN_1800f9cf0(param_1);
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return;
}

