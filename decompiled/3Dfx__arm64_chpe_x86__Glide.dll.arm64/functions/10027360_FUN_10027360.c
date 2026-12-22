/*
 * FUN_10027360 at 10027360
 * undefined FUN_10027360(void)
 * Address ranges: 10027360-1002769b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10027360(int param_1)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined4 local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  ulonglong local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*(char *)(param_1 + 0x2bc0) != '\0') {
    uStack_178 = *(undefined8 *)(param_1 + 0x2a48);
    local_180 = *(undefined8 *)(param_1 + 0x2a40);
    local_168 = *(undefined8 *)(param_1 + 0x2a58);
    local_170 = *(undefined8 *)(param_1 + 0x2a50);
    uStack_158 = *(undefined8 *)(param_1 + 0x2a68);
    local_160 = *(undefined8 *)(param_1 + 0x2a60);
    local_150 = *(undefined4 *)(param_1 + 0x2a70);
    FUN_1006e5f8(*(undefined4 *)(param_1 + 0x3180),*(undefined4 *)(param_1 + 0x3184),&local_180,
                 *(undefined4 *)(param_1 + 0x2a74));
    *(undefined1 *)(param_1 + 0x2bc0) = 0;
  }
  if (*(char *)(param_1 + 0x2bc1) != '\0') {
    uStack_f8 = 0;
    uStack_e8 = 0;
    uStack_f0 = 0;
    local_140 = 0x100000000;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    uStack_138 = *(undefined8 *)(param_1 + 0x2a80);
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    local_40 = 0;
    uStack_130 = *(undefined8 *)(param_1 + 0x2a88);
    uStack_128 = *(undefined8 *)(param_1 + 0x2a90);
    local_120 = (ulonglong)*(uint5 *)(param_1 + 0x2a98);
    uStack_118 = *(undefined8 *)(param_1 + 0x2aa0);
    local_110 = *(undefined8 *)(param_1 + 0x2aa8);
    local_108 = *(undefined8 *)(param_1 + 0x2ab0);
    if ((*(int *)(param_1 + 0x2a40) == 0) || (bVar2 = true, *(int *)(param_1 + 0x2a44) != 1)) {
      bVar2 = false;
    }
    if ((*(uint *)(param_1 + 0x2bec) == 4) ||
       (bVar1 = true, (*(uint *)(param_1 + 0x2bec) & 0xff0000) != 0)) {
      bVar1 = false;
    }
    uVar3 = 0;
    if (bVar1 || bVar2) {
      uVar3 = 0xf;
    }
    local_100 = (ulonglong)CONCAT14(uVar3,*(undefined4 *)(param_1 + 0x2ab8));
    FUN_1006e298(*(undefined4 *)(param_1 + 0x3180),*(undefined4 *)(param_1 + 0x3184),&local_140);
    *(undefined1 *)(param_1 + 0x2bc1) = 0;
  }
  if (*(char *)(param_1 + 0x2bc2) != '\0') {
    local_180 = *(undefined8 *)(param_1 + 0x2ac0);
    uStack_178 = *(undefined8 *)(param_1 + 0x2ac8);
    local_170 = *(undefined8 *)(param_1 + 0x2ad0);
    local_168 = *(undefined8 *)(param_1 + 0x2ad8);
    local_160 = *(undefined8 *)(param_1 + 0x2ae0);
    FUN_1006e8d0(*(undefined4 *)(param_1 + 0x3180),*(undefined4 *)(param_1 + 0x3184),&local_180);
    *(undefined1 *)(param_1 + 0x2bc2) = 0;
  }
  if (*(char *)(param_1 + 0x2bc4) != '\0') {
    *(undefined1 *)(param_1 + 0x2bc4) = 0;
  }
  if (*(char *)(param_1 + 0x2bc3) != '\0') {
    uStack_178 = *(undefined8 *)(param_1 + 0x2af0);
    local_180 = *(undefined8 *)(param_1 + 0x2ae8);
    local_170 = *(undefined8 *)(param_1 + 11000);
    FUN_1006ed88(*(undefined4 *)(param_1 + 0x3180),*(undefined4 *)(param_1 + 0x3184),&local_180);
    *(undefined1 *)(param_1 + 0x2bc3) = 0;
  }
  if (*(char *)(param_1 + 0x2bc5) != '\0') {
    FUN_100334e0(param_1);
    *(undefined1 *)(param_1 + 0x2bc5) = 0;
  }
  return 1;
}

