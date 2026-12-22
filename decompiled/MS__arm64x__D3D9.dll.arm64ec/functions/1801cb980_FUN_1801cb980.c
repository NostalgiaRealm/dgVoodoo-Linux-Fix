/*
 * FUN_1801cb980 at 1801cb980
 * undefined FUN_1801cb980(void)
 * Address ranges: 1801cb980-1801cbbcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801cb980(undefined4 param_1,longlong param_2,undefined4 param_3,undefined8 param_4,
                 uint param_5,undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (((*(uint *)(param_2 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar2 == 0) {
      FUN_180105a30();
      bVar1 = true;
    }
  }
  if (*(char *)(param_2 + -0x6568) == '\0') {
    iVar2 = 0;
    goto LAB_1801cbb88;
  }
  if ((((param_5 & 1) == 0) || ((param_5 & 6) == 0)) || (*(longlong *)(param_2 + -0x67e8) == 0)) {
LAB_1801cbb48:
    lVar5 = param_2 + -0x6838;
    iVar2 = 0;
    uVar3 = FUN_1801ca9e8(lVar5,param_5 & 1,(param_5 & 6) != 0);
    uVar4 = FUN_1801c14d0(lVar5,uVar3);
    if (((uVar4 & 1) == 0) || (uVar4 = FUN_1801cae68(lVar5), (uVar4 & 1) == 0)) goto LAB_1801cbb88;
  }
  else {
    lVar6 = *(longlong *)(*(longlong *)(param_2 + -0x67e8) + 8);
    lVar5 = *(longlong *)(*(longlong *)(param_2 + -0x6808) + 8);
    if (((*(int *)(lVar6 + 0x8c) == *(int *)(lVar5 + 0x8c)) &&
        (*(int *)(lVar6 + 0x90) == *(int *)(lVar5 + 0x90))) &&
       (*(int *)(lVar6 + 0x9c) == *(int *)(lVar5 + 0x9c))) goto LAB_1801cbb48;
    lVar5 = param_2 + -0x6838;
    uVar4 = FUN_1801c14d0(lVar5,2);
    iVar2 = 0;
    if ((uVar4 & 1) != 0) {
      uVar4 = FUN_1801cae68(lVar5);
      if ((uVar4 & 1) != 0) {
        iVar2 = FUN_18010bfb0(param_1,lVar5,param_3,param_4,param_5 & 0xfffffffe,param_6,param_7,
                              param_2 + 0x730);
      }
      if (iVar2 < 0) goto LAB_1801cbb88;
    }
    if (((*(int *)(*(longlong *)(param_2 + -0x6808) + 0x48) == 0x4c4c554e) ||
        (uVar4 = FUN_1801c14d0(lVar5,1), (uVar4 & 1) == 0)) ||
       (uVar4 = FUN_1801cae68(lVar5), (uVar4 & 1) == 0)) goto LAB_1801cbb88;
    param_5 = 1;
  }
  iVar2 = FUN_18010bfb0(param_1,param_2 + -0x6838,param_3,param_4,param_5,param_6,param_7,
                        param_2 + 0x730);
LAB_1801cbb88:
  if (bVar1) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return iVar2;
}

