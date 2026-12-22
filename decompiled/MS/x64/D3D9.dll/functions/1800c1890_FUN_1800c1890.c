/*
 * FUN_1800c1890 at 1800c1890
 * undefined __fastcall FUN_1800c1890(undefined8 * param_1)
 * Address ranges: 1800c1890-1800c1990
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c1890(undefined8 *param_1)

{
  longlong lVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  if (((*(byte *)(param_1[3] + 0xe78) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar2 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar2 = true;
    BVar3 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar3 == 0) {
      FUN_1800045fc(0);
    }
  }
  lVar1 = param_1[3];
  uVar6 = 0;
  uVar5 = *(uint *)(lVar1 + 0x6968);
  if (uVar5 != 0) {
    do {
      iVar4 = (int)uVar6;
      if (*(undefined8 **)(*(longlong *)(lVar1 + 0x6960) + uVar6 * 8) == param_1) {
        if (iVar4 != -1) {
          uVar7 = iVar4 + 1;
          if (uVar7 < uVar5) {
            do {
              uVar6 = (ulonglong)uVar7;
              uVar5 = uVar7 - 1;
              uVar7 = uVar7 + 1;
              *(undefined8 *)(*(longlong *)(lVar1 + 0x6960) + (ulonglong)uVar5 * 8) =
                   *(undefined8 *)(*(longlong *)(lVar1 + 0x6960) + uVar6 * 8);
            } while (uVar7 < *(uint *)(lVar1 + 0x6968));
          }
          *(int *)(lVar1 + 0x6968) = *(int *)(lVar1 + 0x6968) + -1;
        }
        break;
      }
      uVar6 = (ulonglong)(iVar4 + 1U);
    } while (iVar4 + 1U < uVar5);
  }
  FUN_1800c1a88((longlong)param_1);
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = &PTR_FUN_180103130;
    FUN_1800f9cf0(param_1);
  }
  if (bVar2) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return;
}

