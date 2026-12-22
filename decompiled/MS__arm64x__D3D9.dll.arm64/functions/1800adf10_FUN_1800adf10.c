/*
 * FUN_1800adf10 at 1800adf10
 * undefined FUN_1800adf10(void)
 * Address ranges: 1800adf10-1800ae0ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800adf10(longlong param_1,int param_2,undefined4 *param_3)

{
  longlong lVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if (param_3 == (undefined4 *)0x0) {
    return 0x8876086c;
  }
  if (1 < param_2 - 2U) {
    if (param_2 < 0x10) {
      return 0x8876086c;
    }
    if (0x17 < param_2) {
      if (0xff < param_2 - 0x100U) {
        return 0x8876086c;
      }
      uVar2 = param_2 - 0xf6;
      goto LAB_1800adf70;
    }
  }
  uVar2 = *(uint *)(&DAT_180222b50 + (longlong)param_2 * 4);
LAB_1800adf70:
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar4 == 0) {
      FUN_180003740();
    }
  }
  if (*(char *)(param_1 + -0x642c) == '\0') {
    FUN_180023540(*(longlong *)(param_1 + -0x5a28) + (longlong)(int)uVar2 * 0x40,param_3);
    FUN_180015d18(param_1 + -0x6838,uVar2);
  }
  else {
    lVar5 = *(longlong *)
             (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    lVar1 = lVar5 + (longlong)(int)uVar2 * 0x40;
    *(undefined4 *)(lVar1 + 0x778) = *param_3;
    *(undefined4 *)(lVar1 + 0x77c) = param_3[4];
    *(undefined4 *)(lVar1 + 0x780) = param_3[8];
    *(undefined4 *)(lVar1 + 0x784) = param_3[0xc];
    *(undefined4 *)(lVar1 + 0x788) = param_3[1];
    *(undefined4 *)(lVar1 + 0x78c) = param_3[5];
    *(undefined4 *)(lVar1 + 0x790) = param_3[9];
    *(undefined4 *)(lVar1 + 0x794) = param_3[0xd];
    *(undefined4 *)(lVar1 + 0x798) = param_3[2];
    *(undefined4 *)(lVar1 + 0x79c) = param_3[6];
    *(undefined4 *)(lVar1 + 0x7a0) = param_3[10];
    *(undefined4 *)(lVar1 + 0x7a4) = param_3[0xe];
    *(undefined4 *)(lVar1 + 0x7a8) = param_3[3];
    *(undefined4 *)(lVar1 + 0x7ac) = param_3[7];
    *(undefined4 *)(lVar1 + 0x7b0) = param_3[0xb];
    *(undefined4 *)(lVar1 + 0x7b4) = param_3[0xf];
    lVar5 = lVar5 + ((ulonglong)(uVar2 >> 6) + 0x1596) * 8;
    uVar6 = (ulonglong)(uVar2 >> 3) & 7;
    *(byte *)(lVar5 + uVar6) = *(byte *)(lVar5 + uVar6) | (byte)(1 << ((ulonglong)uVar2 & 7));
  }
  if (bVar3) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return 0;
}

