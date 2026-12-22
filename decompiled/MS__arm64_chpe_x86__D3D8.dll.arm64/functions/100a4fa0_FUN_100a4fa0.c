/*
 * FUN_100a4fa0 at 100a4fa0
 * undefined FUN_100a4fa0(void)
 * Address ranges: 100a4fa0-100a530b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100a4fa0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  
  puVar2 = (uint *)&DAT_00000030;
  if (param_2 != 0) {
    puVar2 = (uint *)(param_2 + -0x90);
  }
  uVar5 = *puVar2;
  puVar14 = (undefined4 *)FUN_1011e1a0(0x1f0);
  if (puVar14 != (undefined4 *)0x0) {
    bVar13 = param_2 != 0;
    puVar3 = (undefined4 *)&DAT_00000138;
    if (bVar13) {
      puVar3 = (undefined4 *)(param_2 + 0x78);
    }
    uVar6 = *puVar3;
    puVar2 = (uint *)&DAT_00000134;
    if (bVar13) {
      puVar2 = (uint *)(param_2 + 0x74);
    }
    uVar7 = *puVar2;
    puVar2 = (uint *)&DAT_00000130;
    if (bVar13) {
      puVar2 = (uint *)(param_2 + 0x70);
    }
    uVar8 = *puVar2;
    puVar2 = (uint *)&DAT_00000018;
    if (bVar13) {
      puVar2 = (uint *)(param_2 + -0xa8);
    }
    uVar9 = *puVar2;
    puVar2 = (uint *)&DAT_00000014;
    if (bVar13) {
      puVar2 = (uint *)(param_2 + -0xac);
    }
    uVar10 = *puVar2;
    puVar3 = (undefined4 *)&DAT_00000034;
    if (param_3 != 0) {
      puVar3 = (undefined4 *)(param_3 + -0x8c);
    }
    puVar4 = (undefined4 *)&DAT_0000001c;
    if (param_3 != 0) {
      puVar4 = (undefined4 *)(param_3 + -0xa4);
    }
    FUN_100b4c38(puVar14,param_1,*(undefined4 *)(param_1 + 0x34),uVar10,uVar9,*puVar4,1,*puVar3,
                 uVar5 & 1 | (uint)((uVar5 & 8) != 0) << 3);
    *(undefined8 *)(puVar14 + 0x32) = 0;
    puVar14[0x34] = 0;
    *(undefined8 *)(puVar14 + 0x35) = 0;
    puVar14[0x37] = 0;
    puVar14[0x38] = param_1;
    iVar11 = puVar14[0x10];
    puVar14[0x3c] = iVar11;
    iVar12 = puVar14[4];
    puVar14[0x3d] = iVar12;
    iVar1 = iVar11 + iVar12 * 0x1700 + 0x6c0;
    puVar14[0x3e] = iVar1;
    *(undefined8 *)(puVar14 + 0x3f) = 0;
    *(undefined8 *)(puVar14 + 0x41) = 0xffffffff00000000;
    *(undefined8 *)(puVar14 + 0x43) = 0xffffffffffffffff;
    *(undefined8 *)(puVar14 + 0x45) = 0xffffffffffffffff;
    *(undefined2 *)(puVar14 + 0x4a) = 0;
    puVar14[0x49] = 0;
    *(undefined8 *)(puVar14 + 0x47) = 0;
    *(undefined2 *)(puVar14 + 0x4b) = 0x100;
    *(undefined1 *)((int)puVar14 + 0x12e) = 0;
    *(undefined8 *)(puVar14 + 0x3a) = 0;
    *puVar14 = &PTR_FUN_10148ee4;
    puVar14[0x30] = &PTR_FUN_10148f80;
    puVar14[0x4c] = uVar8;
    puVar14[0x4d] = uVar7;
    puVar14[0x4e] = uVar6;
    puVar14[0x4f] = iVar11;
    puVar14[0x50] = iVar12;
    puVar14[0x51] = iVar1;
    *(undefined8 *)(puVar14 + 0x52) = 0;
    *(undefined8 *)(puVar14 + 0x54) = 0xffffffff00000000;
    *(undefined8 *)(puVar14 + 0x56) = 0xffffffffffffffff;
    *(undefined8 *)(puVar14 + 0x58) = 0xffffffffffffffff;
    *(undefined2 *)(puVar14 + 0x5d) = 0;
    puVar14[0x5c] = 0;
    *(undefined8 *)(puVar14 + 0x5a) = 0;
    puVar14[0x5e] = iVar11;
    puVar14[0x5f] = iVar12;
    puVar14[0x60] = iVar1;
    *(undefined8 *)(puVar14 + 0x61) = 0;
    *(undefined8 *)(puVar14 + 99) = 0xffffffff00000000;
    *(undefined8 *)(puVar14 + 0x65) = 0xffffffffffffffff;
    *(undefined8 *)(puVar14 + 0x67) = 0xffffffffffffffff;
    *(undefined2 *)(puVar14 + 0x6c) = 0;
    puVar14[0x6b] = 0;
    *(undefined8 *)(puVar14 + 0x69) = 0;
    puVar14[0x6d] = (float)uVar8 / (float)uVar10;
    puVar14[0x6e] = (float)uVar7 / (float)uVar9;
    *(bool *)(puVar14 + 0x6f) = (uint)puVar14[7] < 0xe;
    *(undefined2 *)((int)puVar14 + 0x1bd) = 0;
    *(undefined8 *)(puVar14 + 0x70) = 0;
    puVar14[0x72] = 0;
    *(undefined8 *)(puVar14 + 0x73) = 0;
    puVar14[0x75] = 0;
    *(undefined8 *)(puVar14 + 0x76) = 0;
    puVar14[0x78] = 0;
    *(undefined8 *)(puVar14 + 0x79) = 0;
    puVar14[0x7b] = 0;
    puVar14[0x31] = 2;
    uVar15 = FUN_100ae090(puVar14);
    if ((uVar15 & 1) != 0) {
      FUN_100b3890(puVar14);
      if (puVar14 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      return puVar14 + 0x30;
    }
    FUN_100b0170(puVar14);
    FUN_1011e240(puVar14,0x1f0);
  }
  return (undefined4 *)0x0;
}

