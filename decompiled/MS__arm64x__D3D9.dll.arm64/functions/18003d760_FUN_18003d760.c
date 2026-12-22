/*
 * FUN_18003d760 at 18003d760
 * undefined FUN_18003d760(void)
 * Address ranges: 18003d760-18003dacf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_18003d760(longlong param_1,undefined8 param_2,byte param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  longlong lVar9;
  uint uVar10;
  int local_80 [2];
  undefined8 local_78;
  uint local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  uint local_50;
  
  bVar6 = 1;
  bVar3 = *(byte *)(param_1 + 0xf6c0) | *(byte *)(param_1 + 0xf689) | *(byte *)(param_1 + 0x1018c);
  lVar9 = 0x10150;
  bVar4 = bVar3 | param_3;
  *(byte *)(param_1 + 0x1018c) = bVar4;
  if (*(int *)(param_1 + 0x10128) != 0) {
    lVar9 = 0x10128;
  }
  iVar1 = *(int *)(param_1 + lVar9);
  if (*(char *)(param_1 + 0x7662) == '\0') {
    uVar10 = *(int *)(param_1 + 0x10178) + iVar1;
  }
  else {
    uVar10 = (uint)(*(longlong *)(param_1 + 0xfcb8) != 0);
  }
  uVar7 = uVar10;
  if (bVar4 == 0) {
    uVar7 = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0xf6f8) + 0x1c8) != '\0') {
    if (((param_3 & 1) == 0) ||
       (((*(uint *)(param_1 + 0x10130) | *(uint *)(param_1 + 0x10108)) >> 4 & 1) == 0)) {
      bVar8 = 0;
    }
    else {
      bVar8 = 1;
    }
    lVar9 = *(longlong *)(param_1 + 0xf700);
    bVar2 = *(byte *)(param_1 + 0x1018f);
    bVar8 = bVar2 | bVar8;
    *(byte *)(param_1 + 0x1018f) = bVar8;
    if (bVar8 != 0) {
      uVar7 = uVar7 + 1;
    }
    if ((*(uint *)(lVar9 + 0x34) <
         *(int *)(*(longlong *)(lVar9 + 0x18) + (ulonglong)*(uint *)(lVar9 + 0x28) * 0x30 + 0x18) +
         uVar7) && ((bVar4 == 0 || (bVar8 == 0)))) {
      *(byte *)(param_1 + 0x1018c) = bVar3 | 1;
      *(byte *)(param_1 + 0x1018f) = bVar2 | 1;
      uVar7 = uVar10 + 1;
    }
  }
  if (uVar7 != 0) {
    bVar6 = FUN_1800ee840(*(undefined8 *)(param_1 + 0xf700),uVar7,
                          *(undefined8 *)
                           (*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18),
                          *(undefined8 *)
                           (*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78),
                          &local_68);
    if (bVar6 == 0) goto LAB_18003da98;
    bVar5 = local_58 != *(longlong *)(param_1 + 0xff18);
    *(longlong *)(param_1 + 0xff18) = local_58;
    *(byte *)(param_1 + 0x1018a) = *(byte *)(param_1 + 0x1018a) | bVar5;
    *(byte *)(param_1 + 0x1018e) = *(byte *)(param_1 + 0x1018e) | bVar5;
    if (bVar5 && uVar10 == 0) {
      *(longlong *)(param_1 + 0xf9d0) = local_68;
      *(longlong *)(param_1 + 0xf9e8) = local_68;
    }
  }
  if (*(char *)(param_1 + 0x1018f) != '\0') {
    local_78 = *(undefined8 *)(param_1 + 0xf9a8);
    local_70 = *(int *)(param_1 + 0xa4) + 0xffU & 0xffffff00;
    (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6e8) + 0x88))
              ((longlong *)**(undefined8 **)(param_1 + 0xf6e8),&local_78);
    *(longlong *)(param_1 + 0xf9b0) = local_68;
    local_68 = local_68 + (ulonglong)local_50;
    local_60 = local_60 + (ulonglong)local_50;
    *(undefined1 *)(param_1 + 0x1019b) = 1;
  }
  if ((*(char *)(param_1 + 0x1018c) != '\0') && (uVar10 != 0)) {
    if (*(char *)(param_1 + 0x7662) == '\0') {
      local_80[0] = *(int *)(param_1 + 0x10178);
      if (local_80[0] != 0) {
        (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6e8) + 0xb8))
                  ((longlong *)**(undefined8 **)(param_1 + 0xf6e8),1,&local_60,local_80,local_80[0],
                   param_1 + 0xfa98,&DAT_18022da00,0);
      }
      *(longlong *)(param_1 + 0xf9d0) = local_68;
      if (iVar1 != 0) {
        uVar10 = *(int *)(param_1 + 0x10178) * local_50;
        local_68 = local_68 + (ulonglong)uVar10;
        local_60 = local_60 + (ulonglong)uVar10;
        local_80[0] = iVar1;
        (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6e8) + 0xb8))
                  ((longlong *)**(undefined8 **)(param_1 + 0xf6e8),1,&local_60,local_80,iVar1,
                   param_1 + 0xfbd8,&DAT_18022da00,0);
      }
      *(longlong *)(param_1 + 0xf9e8) = local_68;
    }
    else if (*(longlong *)(param_1 + 0xfcb8) != 0) {
      (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6e8) + 0xc0))
                ((longlong *)**(undefined8 **)(param_1 + 0xf6e8),1,local_60,
                 *(undefined8 *)(param_1 + 0xfb18),0);
      *(longlong *)(param_1 + 0xf9d0) = local_68;
    }
  }
LAB_18003da98:
  *(byte *)(param_1 + 0xf689) = *(byte *)(param_1 + 0xf689) & (bVar6 ^ 1);
  *(byte *)(param_1 + 0xf6c0) = *(byte *)(param_1 + 0xf6c0) & (bVar6 ^ 1);
  return bVar6;
}

