/*
 * FUN_10006740 at 10006740
 * undefined FUN_10006740(void)
 * Address ranges: 10006740-10006883
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10006740(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined *puVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  int extraout_w11;
  
  if (*(uint *)(param_1 + 0x4c) <= param_2) {
    return 0x8876086c;
  }
  if (2 < param_3 - 1U) {
    return 0x8876086c;
  }
  uVar5 = FUN_10003450(param_1,param_3);
  if ((uVar5 & 1) == 0) {
    return 0x8876086c;
  }
  puVar1 = (&PTR_DAT_101553a8)[*(int *)(extraout_w11 + 8) * 0x4d];
  uVar4 = FUN_10002ed0(param_4);
  uVar5 = FUN_100034e0(puVar1,uVar4);
  if ((uVar5 & 1) == 0) {
    return 0x8876086a;
  }
  uVar4 = FUN_10002ed0(param_5);
  uVar5 = FUN_100034e0(puVar1,uVar4);
  if ((uVar5 & 1) == 0) {
    return 0x8876086a;
  }
  if (param_6 != 0) {
    return 0;
  }
  bVar2 = param_4 == param_5;
  if (param_4 == 0x15) {
    bVar3 = param_5 == 0x16;
  }
  else if (param_4 == 0x16) {
    bVar3 = param_5 == 0x15;
  }
  else if (param_4 == 0x18) {
    bVar3 = param_5 == 0x19;
  }
  else if (param_4 == 0x19) {
    bVar3 = param_5 == 0x18;
  }
  else if (param_4 == 0x1a) {
    bVar3 = param_5 == 0x1e;
  }
  else {
    if (param_4 != 0x1e) goto LAB_10006860;
    bVar3 = param_5 == 0x1a;
  }
  bVar2 = (bool)(bVar3 | bVar2);
LAB_10006860:
  uVar4 = 0;
  if (!bVar2) {
    uVar4 = 0x8876086a;
  }
  return uVar4;
}

