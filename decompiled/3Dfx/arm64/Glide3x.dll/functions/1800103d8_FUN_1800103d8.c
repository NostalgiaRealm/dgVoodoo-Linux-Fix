/*
 * FUN_1800103d8 at 1800103d8
 * undefined8 __cdecl FUN_1800103d8(longlong param_1, undefined8 param_2, undefined8 param_3, ulonglong param_4)
 * Address ranges: 1800103d8-18001063b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800103d8(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined1 uVar4;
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
  
  if (*(char *)(param_1 + 0x2c78) != '\0') {
    param_4 = (ulonglong)*(uint *)(param_1 + 0x2b2c);
    uStack_188 = *(undefined8 *)(param_1 + 0x2b00);
    local_190 = *(undefined8 *)(param_1 + 11000);
    local_178 = *(undefined8 *)(param_1 + 0x2b10);
    local_180 = *(undefined8 *)(param_1 + 0x2b08);
    uStack_168 = *(undefined8 *)(param_1 + 0x2b20);
    local_170 = *(undefined8 *)(param_1 + 0x2b18);
    local_160 = *(undefined4 *)(param_1 + 0x2b28);
    FUN_1800526a8(*(longlong *)(param_1 + 0x3330),(ulonglong)*(uint *)(param_1 + 0x3338),
                  (int *)&local_190,*(uint *)(param_1 + 0x2b2c));
    *(undefined1 *)(param_1 + 0x2c78) = 0;
  }
  if (*(char *)(param_1 + 0x2c79) != '\0') {
    uStack_148 = *(undefined8 *)(param_1 + 0x2b38);
    local_150[0] = 0;
    local_150[1] = 1;
    uStack_140 = *(undefined8 *)(param_1 + 0x2b40);
    uStack_108 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_138 = *(undefined8 *)(param_1 + 0x2b48);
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
    local_130 = (ulonglong)*(uint5 *)(param_1 + 0x2b50);
    uStack_128 = *(undefined8 *)(param_1 + 0x2b58);
    local_120 = *(undefined8 *)(param_1 + 0x2b60);
    local_118 = *(undefined8 *)(param_1 + 0x2b68);
    if ((*(int *)(param_1 + 11000) == 0) || (bVar1 = true, *(int *)(param_1 + 0x2afc) != 1)) {
      bVar1 = false;
    }
    if ((*(uint *)(param_1 + 0x2cac) == 4) ||
       (bVar2 = true, (*(uint *)(param_1 + 0x2cac) & 0xff0000) != 0)) {
      bVar2 = false;
    }
    uVar4 = 0xf;
    if (!bVar1 && !bVar2) {
      uVar4 = 0;
    }
    local_110 = (ulonglong)CONCAT14(uVar4,*(undefined4 *)(param_1 + 0x2b70));
    FUN_180052400(*(longlong *)(param_1 + 0x3330),(ulonglong)*(uint *)(param_1 + 0x3338),local_150,
                  param_4,*(int *)(param_1 + 0x2b34));
    *(undefined1 *)(param_1 + 0x2c79) = 0;
  }
  if (*(char *)(param_1 + 0x2c7a) != '\0') {
    local_190 = *(undefined8 *)(param_1 + 0x2b78);
    local_180 = *(undefined8 *)(param_1 + 0x2b88);
    uStack_188 = *(undefined8 *)(param_1 + 0x2b80);
    local_178 = *(undefined8 *)(param_1 + 0x2b90);
    local_170 = *(undefined8 *)(param_1 + 0x2b98);
    FUN_180052970(*(ulonglong *)(param_1 + 0x3330),(ulonglong)*(uint *)(param_1 + 0x3338),
                  (uint *)&local_190);
    *(undefined1 *)(param_1 + 0x2c7a) = 0;
  }
  if (*(char *)(param_1 + 0x2c7c) != '\0') {
    uVar3 = FUN_18000c260(param_1);
    *(undefined1 *)(param_1 + 0x2c7c) = 0;
    *(byte *)(param_1 + 0x2c7b) = *(byte *)(param_1 + 0x2c7b) | (byte)uVar3;
    *(byte *)(param_1 + 0x32f0) = *(byte *)(param_1 + 0x32f0) | (byte)uVar3;
  }
  if (*(char *)(param_1 + 0x2c7b) != '\0') {
    uStack_188 = *(undefined8 *)(param_1 + 0x2ba8);
    local_190 = *(undefined8 *)(param_1 + 0x2ba0);
    local_180 = *(undefined8 *)(param_1 + 0x2bb0);
    FUN_180052e58(*(ulonglong *)(param_1 + 0x3330),(ulonglong)*(uint *)(param_1 + 0x3338),
                  (float *)&local_190);
    *(undefined1 *)(param_1 + 0x2c7b) = 0;
  }
  if (*(char *)(param_1 + 0x2c7d) != '\0') {
    FUN_180013c70(param_1);
    *(undefined1 *)(param_1 + 0x2c7d) = 0;
  }
  return 1;
}

