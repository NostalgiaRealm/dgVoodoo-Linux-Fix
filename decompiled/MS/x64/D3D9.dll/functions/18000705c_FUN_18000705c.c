/*
 * FUN_18000705c at 18000705c
 * undefined __fastcall FUN_18000705c(undefined8 param_1, longlong param_2, longlong param_3, uint param_4)
 * Address ranges: 18000705c-1800070da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000705c(undefined8 param_1,longlong param_2,longlong param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  
  iVar2 = 0;
  iVar3 = 0;
  iVar6 = 0;
  uVar5 = 0;
  if (param_4 != 0) {
    do {
      iVar4 = (int)uVar5;
      if (*(char *)(param_2 + uVar5) != '\0') {
        if (iVar3 != iVar6) {
          if (iVar6 == iVar4) {
            iVar6 = iVar6 + 1;
            goto LAB_1800070a4;
          }
          uVar1 = iVar2 * 2;
          iVar2 = iVar2 + 1;
          *(short *)(param_3 + (ulonglong)uVar1 * 2) = (short)iVar3;
          *(short *)(param_3 + (ulonglong)(uVar1 + 1) * 2) = (short)iVar6;
        }
        iVar6 = iVar4 + 1;
        iVar3 = iVar4;
      }
LAB_1800070a4:
      uVar5 = (ulonglong)(iVar4 + 1U);
    } while (iVar4 + 1U < param_4);
    if (iVar3 != iVar6) {
      uVar1 = iVar2 * 2;
      iVar2 = iVar2 + 1;
      *(short *)(param_3 + (ulonglong)uVar1 * 2) = (short)iVar3;
      *(short *)(param_3 + (ulonglong)(uVar1 + 1) * 2) = (short)iVar6;
    }
  }
  *(undefined2 *)(param_3 + (ulonglong)(uint)(iVar2 * 2) * 2) = 0xffff;
  return;
}

