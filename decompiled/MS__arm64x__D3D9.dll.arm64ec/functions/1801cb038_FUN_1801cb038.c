/*
 * FUN_1801cb038 at 1801cb038
 * undefined FUN_1801cb038(void)
 * Address ranges: 1801cb038-1801cb183
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801cb038(longlong param_1,longlong param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar3 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar3 == 0) {
      FUN_180105a30();
    }
  }
  lVar4 = FUN_1801d5fd0(param_1 + 0x80,param_2);
  if (*(char *)(param_1 + -0x642c) == '\0') {
    cVar2 = FUN_1801ca2e8(param_1 + -0x6838,param_2);
    uVar6 = 0x8876086c;
    if (cVar2 != '\0') {
      uVar6 = 0;
    }
  }
  else {
    lVar5 = *(longlong *)
             (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    if (param_2 == 0) {
      if (*(longlong *)(lVar5 + 0x4fb0) != 0) {
        FUN_1801dcd50();
      }
      *(undefined8 *)(lVar5 + 0x4fb0) = 0;
    }
    else {
      uVar6 = 0x8876086c;
      if (lVar4 == 0) goto LAB_1801cb14c;
      FUN_1801012e0(param_2 + 0xc);
      if (*(longlong *)(lVar5 + 0x4fb0) != 0) {
        FUN_1801dcd50();
      }
      *(longlong *)(lVar5 + 0x4fb0) = param_2;
    }
    *(undefined1 *)(lVar5 + 0xacf9) = 1;
    uVar6 = 0;
  }
LAB_1801cb14c:
  if (bVar1) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar6;
}

