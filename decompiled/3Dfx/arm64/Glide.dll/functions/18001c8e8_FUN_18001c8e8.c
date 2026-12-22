/*
 * FUN_18001c8e8 at 18001c8e8
 * undefined8 __cdecl FUN_18001c8e8(longlong param_1, undefined8 param_2, undefined8 param_3, ulonglong param_4)
 * Address ranges: 18001c8e8-18001cb23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18001c8e8(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined4 local_160;
  int local_150 [2];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  ulonglong local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  if (*(char *)(param_1 + 0x2be0) != '\0') {
    param_4 = (ulonglong)*(uint *)(param_1 + 0x2a94);
    uStack_188 = *(undefined8 *)(param_1 + 0x2a68);
    local_190 = *(undefined8 *)(param_1 + 0x2a60);
    local_178 = *(undefined8 *)(param_1 + 0x2a78);
    local_180 = *(undefined8 *)(param_1 + 0x2a70);
    uStack_168 = *(undefined8 *)(param_1 + 0x2a88);
    local_170 = *(undefined8 *)(param_1 + 0x2a80);
    local_160 = *(undefined4 *)(param_1 + 0x2a90);
    FUN_18004f8f8(*(longlong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8),
                  (int *)&local_190,*(uint *)(param_1 + 0x2a94));
    *(undefined1 *)(param_1 + 0x2be0) = 0;
  }
  if (*(char *)(param_1 + 0x2be1) != '\0') {
    uStack_148 = *(undefined8 *)(param_1 + 0x2aa0);
    local_150[0] = 0;
    local_150[1] = 1;
    uStack_140 = *(undefined8 *)(param_1 + 0x2aa8);
    uStack_108 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_138 = *(undefined8 *)(param_1 + 0x2ab0);
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_50 = 0;
    local_130 = (ulonglong)*(uint5 *)(param_1 + 0x2ab8);
    uStack_128 = *(undefined8 *)(param_1 + 0x2ac0);
    local_120 = *(undefined8 *)(param_1 + 0x2ac8);
    local_118 = *(undefined8 *)(param_1 + 0x2ad0);
    if ((*(int *)(param_1 + 0x2a60) == 0) || (bVar1 = true, *(int *)(param_1 + 0x2a64) != 1)) {
      bVar1 = false;
    }
    if ((*(uint *)(param_1 + 0x2c0c) == 4) ||
       (bVar2 = true, (*(uint *)(param_1 + 0x2c0c) & 0xff0000) != 0)) {
      bVar2 = false;
    }
    uVar3 = 0xf;
    if (!bVar1 && !bVar2) {
      uVar3 = 0;
    }
    local_110 = (ulonglong)CONCAT14(uVar3,*(undefined4 *)(param_1 + 0x2ad8));
    FUN_18004f650(*(longlong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8),local_150,
                  param_4,*(int *)(param_1 + 0x2a9c));
    *(undefined1 *)(param_1 + 0x2be1) = 0;
  }
  if (*(char *)(param_1 + 0x2be2) != '\0') {
    local_190 = *(undefined8 *)(param_1 + 0x2ae0);
    local_180 = *(undefined8 *)(param_1 + 0x2af0);
    uStack_188 = *(undefined8 *)(param_1 + 0x2ae8);
    local_178 = *(undefined8 *)(param_1 + 11000);
    local_170 = *(undefined8 *)(param_1 + 0x2b00);
    FUN_18004fbc0(*(ulonglong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8),
                  (uint *)&local_190);
    *(undefined1 *)(param_1 + 0x2be2) = 0;
  }
  if (*(char *)(param_1 + 0x2be4) != '\0') {
    *(undefined1 *)(param_1 + 0x2be4) = 0;
  }
  if (*(char *)(param_1 + 0x2be3) != '\0') {
    uStack_188 = *(undefined8 *)(param_1 + 0x2b10);
    local_190 = *(undefined8 *)(param_1 + 0x2b08);
    local_180 = *(undefined8 *)(param_1 + 0x2b18);
    FUN_1800500a8(*(ulonglong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8),
                  (float *)&local_190);
    *(undefined1 *)(param_1 + 0x2be3) = 0;
  }
  if (*(char *)(param_1 + 0x2be5) != '\0') {
    FUN_180024ce8(param_1);
    *(undefined1 *)(param_1 + 0x2be5) = 0;
  }
  return 1;
}

