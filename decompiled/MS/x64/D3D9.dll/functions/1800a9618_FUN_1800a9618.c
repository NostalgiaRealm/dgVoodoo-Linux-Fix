/*
 * FUN_1800a9618 at 1800a9618
 * undefined __fastcall FUN_1800a9618(undefined8 param_1, longlong param_2, undefined1 * param_3)
 * Address ranges: 1800a9618-1800a969c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a9618(undefined8 param_1,longlong param_2,undefined1 *param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (param_2 != 0) {
    uVar5 = 0;
    uVar3 = 0;
    do {
      *(float *)(param_3 + uVar3 * 4) = (float)*(byte *)(param_2 + 2 + uVar5 * 4);
      iVar2 = (int)uVar3;
      *(float *)(param_3 + (ulonglong)(iVar2 + 1) * 4) = (float)*(byte *)(param_2 + 1 + uVar5 * 4);
      *(float *)(param_3 + (ulonglong)(iVar2 + 2) * 4) = (float)*(byte *)(param_2 + uVar5 * 4);
      lVar1 = uVar5 * 4;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      uVar3 = (ulonglong)(iVar2 + 4);
      *(float *)(param_3 + (ulonglong)(iVar2 + 3) * 4) = (float)*(byte *)(param_2 + 3 + lVar1);
    } while (uVar4 < 0x100);
    return;
  }
  FUN_1800fa68c(param_3,0,0x1000);
  return;
}

