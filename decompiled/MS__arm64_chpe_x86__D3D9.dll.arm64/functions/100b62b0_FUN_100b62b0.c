/*
 * FUN_100b62b0 at 100b62b0
 * undefined FUN_100b62b0(void)
 * Address ranges: 100b62b0-100b6617
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100b62b0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  
  puVar1 = (uint *)&DAT_00000030;
  if (param_2 != 0) {
    puVar1 = (uint *)(param_2 + -0x58);
  }
  uVar4 = *puVar1;
  puVar14 = (undefined4 *)FUN_10156160(0x184);
  if (puVar14 != (undefined4 *)0x0) {
    bVar13 = param_2 != 0;
    puVar2 = (undefined4 *)&DAT_000000e4;
    if (bVar13) {
      puVar2 = (undefined4 *)(param_2 + 0x5c);
    }
    uVar5 = *puVar2;
    puVar1 = (uint *)&DAT_000000e0;
    if (bVar13) {
      puVar1 = (uint *)(param_2 + 0x58);
    }
    uVar6 = *puVar1;
    puVar1 = (uint *)&DAT_000000dc;
    if (bVar13) {
      puVar1 = (uint *)(param_2 + 0x54);
    }
    uVar7 = *puVar1;
    puVar1 = (uint *)&DAT_00000018;
    if (bVar13) {
      puVar1 = (uint *)(param_2 + -0x70);
    }
    uVar8 = *puVar1;
    puVar1 = (uint *)&DAT_00000014;
    if (bVar13) {
      puVar1 = (uint *)(param_2 + -0x74);
    }
    uVar9 = *puVar1;
    puVar2 = (undefined4 *)&DAT_00000034;
    if (param_3 != 0) {
      puVar2 = (undefined4 *)(param_3 + -0x54);
    }
    puVar3 = (undefined4 *)&DAT_0000001c;
    if (param_3 != 0) {
      puVar3 = (undefined4 *)(param_3 + -0x6c);
    }
    FUN_100c14a8(puVar14,param_1,*(undefined4 *)(param_1 + 0x34),uVar9,uVar8,*puVar3,1,*puVar2,
                 uVar4 & 1 | (uint)((uVar4 & 8) != 0) << 3);
    puVar14[0x23] = 1;
    *(undefined8 *)(puVar14 + 0x24) = 0;
    puVar14[0x26] = 0;
    *(undefined8 *)(puVar14 + 0x27) = 0;
    puVar14[0x29] = 0;
    *puVar14 = &PTR_FUN_10183fc4;
    iVar10 = puVar14[4];
    puVar14[0x22] = &PTR_FUN_10183f70;
    puVar14[0x2a] = param_1;
    iVar11 = *(int *)(param_1 + 0x1cf20);
    puVar14[0x2b] = iVar11;
    puVar14[0x2c] = iVar10;
    puVar14[0x2d] = iVar11 + iVar10 * 0x1510 + 0x510;
    *(undefined8 *)(puVar14 + 0x2e) = 0;
    *(undefined8 *)(puVar14 + 0x30) = 0;
    puVar14[0x32] = 0;
    *(undefined8 *)(puVar14 + 0x33) = 0;
    puVar14[0x35] = 0;
    puVar14[0x36] = 0x100;
    *puVar14 = &PTR_FUN_10184054;
    puVar14[0x22] = &PTR_FUN_101840dc;
    puVar14[0x37] = uVar7;
    puVar14[0x38] = uVar6;
    puVar14[0x39] = uVar5;
    iVar11 = puVar14[0x10];
    puVar14[0x3a] = iVar11;
    iVar12 = puVar14[4];
    puVar14[0x3b] = iVar12;
    iVar10 = iVar11 + iVar12 * 0x1510 + 0x510;
    puVar14[0x3c] = iVar10;
    *(undefined8 *)(puVar14 + 0x3d) = 0;
    *(undefined8 *)(puVar14 + 0x3f) = 0;
    puVar14[0x41] = 0;
    puVar14[0x42] = iVar11;
    puVar14[0x43] = iVar12;
    puVar14[0x44] = iVar10;
    *(undefined8 *)(puVar14 + 0x45) = 0;
    *(undefined8 *)(puVar14 + 0x47) = 0;
    puVar14[0x49] = 0;
    puVar14[0x4a] = iVar11;
    puVar14[0x4b] = iVar12;
    puVar14[0x4c] = iVar10;
    *(undefined8 *)(puVar14 + 0x4d) = 0;
    *(undefined8 *)(puVar14 + 0x4f) = 0;
    puVar14[0x51] = 0;
    puVar14[0x52] = (float)uVar7 / (float)uVar9;
    puVar14[0x53] = (float)uVar6 / (float)uVar8;
    *(bool *)(puVar14 + 0x54) = (uint)puVar14[7] < 0xe;
    *(undefined2 *)((int)puVar14 + 0x151) = 0;
    *(undefined8 *)(puVar14 + 0x55) = 0;
    puVar14[0x57] = 0;
    *(undefined8 *)(puVar14 + 0x58) = 0;
    puVar14[0x5a] = 0;
    *(undefined8 *)(puVar14 + 0x5b) = 0;
    puVar14[0x5d] = 0;
    *(undefined8 *)(puVar14 + 0x5e) = 0;
    puVar14[0x60] = 0;
    puVar14[0x23] = 2;
    uVar15 = FUN_100bae80(puVar14);
    if ((uVar15 & 1) != 0) {
      FUN_100c0750(puVar14);
      if (puVar14 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      return puVar14 + 0x22;
    }
    FUN_100bd180(puVar14);
    FUN_10156200(puVar14,0x184);
  }
  return (undefined4 *)0x0;
}

