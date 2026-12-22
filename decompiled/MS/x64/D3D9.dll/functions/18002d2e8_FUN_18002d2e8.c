/*
 * FUN_18002d2e8 at 18002d2e8
 * undefined __fastcall FUN_18002d2e8(longlong param_1, longlong param_2, longlong param_3)
 * Address ranges: 18002d2e8-18002d366
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002d2e8(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  do {
    iVar2 = (int)uVar5;
    uVar4 = 0;
    do {
      lVar1 = uVar4 * 4;
      iVar3 = (int)uVar4;
      uVar4 = (ulonglong)(iVar3 + 4U);
      *(float *)(param_3 + (ulonglong)(uint)(iVar3 + iVar2) * 4) =
           *(float *)(param_2 + (ulonglong)(iVar3 + 1) * 4) *
           *(float *)(param_1 + (ulonglong)(iVar2 + 4) * 4) +
           *(float *)(param_2 + lVar1) * *(float *)(param_1 + uVar5 * 4) +
           *(float *)(param_2 + (ulonglong)(iVar3 + 2) * 4) *
           *(float *)(param_1 + (ulonglong)(iVar2 + 8) * 4) +
           *(float *)(param_2 + (ulonglong)(iVar3 + 3) * 4) *
           *(float *)(param_1 + (ulonglong)(iVar2 + 0xc) * 4);
    } while (iVar3 + 4U != 0x10);
    uVar5 = (ulonglong)(iVar2 + 1U);
  } while (iVar2 + 1U < 4);
  return;
}

