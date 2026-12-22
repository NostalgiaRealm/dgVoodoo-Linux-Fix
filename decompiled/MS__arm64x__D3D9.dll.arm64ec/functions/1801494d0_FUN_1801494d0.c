/*
 * FUN_1801494d0 at 1801494d0
 * undefined FUN_1801494d0(void)
 * Address ranges: 1801494d0-180149897
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1801494d0(longlong param_1,undefined8 param_2,byte param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  byte bVar6;
  undefined8 uVar7;
  uint uVar8;
  byte bVar9;
  longlong lVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  uint uVar11;
  longlong local_80;
  code *local_78;
  undefined8 local_70;
  uint local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  uint local_48;
  
  bVar6 = 1;
  local_80 = param_1 + 0x7000;
  bVar3 = *(byte *)(param_1 + 0xf6c0) | *(byte *)(param_1 + 0xf689) | *(byte *)(param_1 + 0x1018c);
  lVar10 = 0x10150;
  bVar4 = bVar3 | param_3;
  *(byte *)(param_1 + 0x1018c) = bVar4;
  if (*(int *)(param_1 + 0x10128) != 0) {
    lVar10 = 0x10128;
  }
  iVar1 = *(int *)(param_1 + lVar10);
  if (*(char *)(param_1 + 0x7662) == '\0') {
    uVar11 = *(int *)(param_1 + 0x10178) + iVar1;
  }
  else {
    uVar11 = (uint)(*(longlong *)(param_1 + 0xfcb8) != 0);
  }
  uVar8 = uVar11;
  if (bVar4 == 0) {
    uVar8 = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0xf6f8) + 0x1c8) != '\0') {
    if (((param_3 & 1) == 0) ||
       (((*(uint *)(param_1 + 0x10130) | *(uint *)(param_1 + 0x10108)) >> 4 & 1) == 0)) {
      bVar9 = 0;
    }
    else {
      bVar9 = 1;
    }
    lVar10 = *(longlong *)(param_1 + 0xf700);
    bVar2 = *(byte *)(param_1 + 0x1018f);
    bVar9 = bVar2 | bVar9;
    *(byte *)(param_1 + 0x1018f) = bVar9;
    if (bVar9 != 0) {
      uVar8 = uVar8 + 1;
    }
    if ((*(uint *)(lVar10 + 0x34) <
         *(int *)(*(longlong *)(lVar10 + 0x18) + (ulonglong)*(uint *)(lVar10 + 0x28) * 0x30 + 0x18)
         + uVar8) && ((bVar4 == 0 || (bVar9 == 0)))) {
      *(byte *)(param_1 + 0x1018c) = bVar3 | 1;
      *(byte *)(param_1 + 0x1018f) = bVar2 | 1;
      uVar8 = uVar11 + 1;
    }
  }
  if (uVar8 != 0) {
    bVar6 = FUN_180209e88(*(undefined8 *)(param_1 + 0xf700),uVar8,
                          *(undefined8 *)
                           (*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18),
                          *(undefined8 *)
                           (*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78),
                          &local_60);
    if (bVar6 == 0) goto LAB_180149860;
    bVar5 = local_50 != *(longlong *)(param_1 + 0xff18);
    *(longlong *)(param_1 + 0xff18) = local_50;
    *(byte *)(param_1 + 0x1018a) = *(byte *)(param_1 + 0x1018a) | bVar5;
    *(byte *)(param_1 + 0x1018e) = *(byte *)(param_1 + 0x1018e) | bVar5;
    if (bVar5 && uVar11 == 0) {
      *(longlong *)(param_1 + 0xf9d0) = local_60;
      *(longlong *)(param_1 + 0xf9e8) = local_60;
    }
  }
  local_78 = (code *)__hybrid_os_arm64x_dispatch_icall;
  if (*(char *)(param_1 + 0x1018f) != '\0') {
    local_70 = *(undefined8 *)(param_1 + 0xf9a8);
    local_68 = *(int *)(param_1 + 0xa4) + 0xffU & 0xffffff00;
    uVar7 = (*(code *)__hybrid_os_arm64x_dispatch_icall)();
    (*extraout_x11)(uVar7,&local_70,local_58);
    *(longlong *)(param_1 + 0xf9b0) = local_60;
    local_58 = local_58 + (ulonglong)local_48;
    local_60 = local_60 + (ulonglong)local_48;
    *(undefined1 *)(param_1 + 0x1019b) = 1;
  }
  if ((*(char *)(param_1 + 0x1018c) != '\0') && (uVar11 != 0)) {
    if (*(char *)(local_80 + 0x662) == '\0') {
      if (*(int *)(param_1 + 0x10178) != 0) {
        local_80 = CONCAT44(local_80._4_4_,*(int *)(param_1 + 0x10178));
        uVar7 = (*local_78)();
        (*extraout_x11_00)(uVar7,1,&local_58,&local_80);
      }
      *(longlong *)(param_1 + 0xf9d0) = local_60;
      if (iVar1 != 0) {
        local_80 = CONCAT44(local_80._4_4_,iVar1);
        lVar10 = 0xfbd8;
        uVar11 = *(int *)(param_1 + 0x10178) * local_48;
        local_60 = local_60 + (ulonglong)uVar11;
        local_58 = local_58 + (ulonglong)uVar11;
        uVar7 = (*local_78)();
        (*extraout_x11_01)(uVar7,1,&local_58,&local_80,iVar1,param_1 + lVar10,&DAT_180224970,0);
      }
      *(longlong *)(param_1 + 0xf9e8) = local_60;
    }
    else if (*(longlong *)(param_1 + 0xfcb8) != 0) {
      uVar7 = (*local_78)();
      (*extraout_x11_02)(uVar7,1);
      *(longlong *)(param_1 + 0xf9d0) = local_60;
    }
  }
LAB_180149860:
  *(byte *)(param_1 + 0xf689) = *(byte *)(param_1 + 0xf689) & (bVar6 ^ 1);
  *(byte *)(param_1 + 0xf6c0) = *(byte *)(param_1 + 0xf6c0) & (bVar6 ^ 1);
  return bVar6;
}

