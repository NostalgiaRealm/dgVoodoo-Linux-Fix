/*
 * FUN_10037c2e at 10037c2e
 * bool __fastcall FUN_10037c2e(undefined4 param_1, int param_2, int * param_3, undefined4 param_4)
 * Address ranges: 10037c2e-10037e63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10037c2e(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
LAB_10037c49:
  bVar1 = true;
LAB_10037c4b:
  uVar2 = (**(code **)(*param_3 + 0x1c))(param_4);
  if (uVar2 <= uVar6) {
    return bVar1;
  }
  iVar3 = (**(code **)(*param_3 + 0x20))(param_4,uVar6);
  uVar2 = (**(code **)(*param_3 + 0x24))(param_4,uVar6);
  iVar4 = (**(code **)(*param_3 + 0x30))(param_4,uVar6);
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "ditheringeffect"[iVar5]) {
      iVar5 = 0;
      goto LAB_10037d5b;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x10);
  if (iVar4 != 0) {
    return false;
  }
  if (uVar2 != 1) goto LAB_10037d40;
  iVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar6,0);
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "pure32bit"[iVar4]) {
      iVar4 = 0;
      goto LAB_10037cf9;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 10);
  *(undefined4 *)(param_2 + 0xe7) = 0;
  goto LAB_10037cec;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_10037d5b:
    if (*(char *)(iVar3 + iVar5) != "dithering"[iVar5]) {
      iVar5 = 0;
      goto LAB_10037e11;
    }
  }
  if (iVar4 != 0) {
    return false;
  }
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar6,0);
    iVar4 = 0;
    goto LAB_10037d9e;
  }
LAB_10037d40:
  bVar1 = true;
  if (1 < uVar2) {
    return false;
  }
LAB_10037d4b:
  uVar6 = uVar6 + 1;
  if (bVar1 == false) {
    return false;
  }
  goto LAB_10037c4b;
  while (iVar5 = iVar5 + 1, iVar5 != 0x1d) {
LAB_10037e11:
    if (*(char *)(iVar3 + iVar5) != "ditherorderedmatrixsizescale"[iVar5]) goto LAB_10037d4b;
  }
  if (iVar4 != 0) {
    return false;
  }
  bVar1 = true;
  if (uVar2 != 0) {
    bVar1 = FUN_10036ab2(0x1d,param_3,param_4,uVar6,param_2 + 0xef,uVar2);
  }
  goto LAB_10037d4b;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_10037d9e:
    if (*(char *)(iVar3 + iVar4) != "disabled"[iVar4]) {
      iVar4 = 0;
      goto LAB_10037dc6;
    }
  }
  *(undefined4 *)(param_2 + 0xeb) = 0;
LAB_10037cec:
  uVar6 = uVar6 + 1;
  goto LAB_10037c49;
LAB_10037dc6:
  if (*(char *)(iVar3 + iVar4) == "appdriven"[iVar4]) goto code_r0x10037dcf;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "forcealways"[iVar4]) {
      return false;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xc);
  *(undefined4 *)(param_2 + 0xeb) = 2;
  goto LAB_10037cec;
code_r0x10037dcf:
  iVar4 = iVar4 + 1;
  if (iVar4 == 10) goto code_r0x10037dd5;
  goto LAB_10037dc6;
code_r0x10037dd5:
  *(undefined4 *)(param_2 + 0xeb) = 1;
  goto LAB_10037cec;
LAB_10037cf9:
  if (*(char *)(iVar3 + iVar4) == "dither2x2"[iVar4]) goto code_r0x10037d02;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "dither4x4"[iVar4]) {
      return false;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 10);
  *(undefined4 *)(param_2 + 0xe7) = 2;
  goto LAB_10037cec;
code_r0x10037d02:
  iVar4 = iVar4 + 1;
  if (iVar4 == 10) goto code_r0x10037d08;
  goto LAB_10037cf9;
code_r0x10037d08:
  *(undefined4 *)(param_2 + 0xe7) = 1;
  goto LAB_10037cec;
}

