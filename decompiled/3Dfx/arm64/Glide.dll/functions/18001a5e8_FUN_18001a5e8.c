/*
 * FUN_18001a5e8 at 18001a5e8
 * undefined __cdecl FUN_18001a5e8(longlong param_1, byte param_2)
 * Address ranges: 18001a5e8-18001a89b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001a5e8(longlong param_1,byte param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  byte bVar6;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  int local_1a0 [2];
  ulonglong uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  longlong lStack_178;
  ulonglong local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  longlong local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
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
  
  if (*(char *)(param_1 + 0x2be0) != '\0') {
    uStack_1d8 = *(undefined8 *)(param_1 + 0x2a68);
    local_1e0 = *(undefined8 *)(param_1 + 0x2a60);
    local_1c8 = *(undefined8 *)(param_1 + 0x2a78);
    local_1d0 = *(undefined8 *)(param_1 + 0x2a70);
    local_1b0 = *(undefined4 *)(param_1 + 0x2a90);
    uStack_1b8 = (undefined4)*(undefined8 *)(param_1 + 0x2a88);
    uStack_1b4 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x2a88) >> 0x20);
    local_1c0 = (undefined4)*(undefined8 *)(param_1 + 0x2a80);
    uStack_1bc = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x2a80) >> 0x20);
    uVar5 = FUN_18001c0d0((longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x19a0),(int *)&local_1e0);
    *(undefined1 *)(param_1 + 0x2be0) = 0;
    *(undefined8 *)(param_1 + 0x3278) = uVar5;
    *(undefined1 *)(param_1 + 0x32da) = 1;
    FUN_18004b368(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),*(int *)(param_1 + 0x2a94)
                 );
  }
  if (*(char *)(param_1 + 0x2be1) != '\0') {
    local_1a0[0] = 0;
    local_1a0[1] = 1;
    uStack_190 = *(undefined8 *)(param_1 + 0x2aa4);
    uStack_198 = (ulonglong)*(uint *)(param_1 + 0x2aa0);
    uStack_148 = 0;
    uStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    uStack_130 = 0;
    uStack_188 = *(undefined8 *)(param_1 + 0x2aac);
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    uStack_f0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    local_180 = *(undefined8 *)(param_1 + 0x2ab4);
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    local_60 = 0;
    lStack_178 = (ulonglong)*(byte *)(param_1 + 0x2abc) << 0x20;
    local_170 = (ulonglong)*(uint *)(param_1 + 0x2ac0);
    local_168 = *(undefined8 *)(param_1 + 0x2ac4);
    local_160 = *(undefined8 *)(param_1 + 0x2acc);
    uStack_158 = *(undefined8 *)(param_1 + 0x2ad4);
    if ((*(int *)(param_1 + 0x2a60) == 0) || (bVar4 = true, *(int *)(param_1 + 0x2a64) != 1)) {
      bVar4 = false;
    }
    if ((*(uint *)(param_1 + 0x2c0c) == 4) ||
       (bVar3 = true, (*(uint *)(param_1 + 0x2c0c) & 0xff0000) != 0)) {
      bVar3 = false;
    }
    bVar6 = 0xf;
    if (!bVar4 && !bVar3) {
      bVar6 = 0;
    }
    local_150 = (ulonglong)bVar6 << 0x20;
    uVar5 = FUN_18001be48((longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x19b8),local_1a0);
    *(undefined1 *)(param_1 + 0x2be1) = 0;
    *(undefined8 *)(param_1 + 0x3260) = uVar5;
    *(undefined1 *)(param_1 + 0x32da) = 1;
  }
  if (*(char *)(param_1 + 0x2be2) != '\0') {
    local_1e0 = *(undefined8 *)(param_1 + 0x2ae0);
    uStack_1bc = 0;
    uStack_1b8 = 0;
    local_1d0 = *(undefined8 *)(param_1 + 0x2af0);
    uStack_1d8 = *(undefined8 *)(param_1 + 0x2ae8);
    iVar1 = *(int *)(param_1 + 0x2afc);
    local_1c0 = *(undefined4 *)(param_1 + 0x2b04);
    local_1c8 = CONCAT44(*(undefined4 *)(param_1 + 0x2b00),*(undefined4 *)(param_1 + 11000));
    uVar5 = FUN_18001bc08((longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x19e8),(uint *)&local_1e0)
    ;
    cVar2 = *(char *)(param_1 + 0x32d9);
    bVar4 = iVar1 != 0;
    *(undefined8 *)(param_1 + 0x3270) = uVar5;
    *(bool *)(param_1 + 0x32d9) = bVar4;
    *(undefined1 *)(param_1 + 0x2be2) = 0;
    *(undefined1 *)(param_1 + 0x32da) = 1;
    *(byte *)(param_1 + 0x3171) = (bool)cVar2 != bVar4 | *(byte *)(param_1 + 0x3171);
  }
  if (*(char *)(param_1 + 0x2be4) != '\0') {
    *(undefined1 *)(param_1 + 0x2be4) = 0;
  }
  if ((*(char *)(param_1 + 0x2be3) != '\0') || ((param_2 & 1) != 0)) {
    uStack_1d8 = *(undefined8 *)(param_1 + 0x2b10);
    local_1e0 = *(undefined8 *)(param_1 + 0x2b08);
    local_1d0 = *(undefined8 *)(param_1 + 0x2b18);
    FUN_18004b518(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),1,(longlong)&local_1e0);
    *(undefined1 *)(param_1 + 0x2be3) = 0;
  }
  if (*(char *)(param_1 + 0x2be5) != '\0') {
    FUN_180024ce8(param_1);
    *(undefined1 *)(param_1 + 0x2be5) = 0;
  }
  return;
}

