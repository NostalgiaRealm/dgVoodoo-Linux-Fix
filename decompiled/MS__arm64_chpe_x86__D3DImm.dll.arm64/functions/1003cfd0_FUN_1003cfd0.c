/*
 * FUN_1003cfd0 at 1003cfd0
 * undefined FUN_1003cfd0(void)
 * Address ranges: 1003cfd0-1003d1ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003cfd0(int param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  uint uVar35;
  uint uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  
  if (param_3 != 0) {
    uVar36 = param_1 + 0x80;
    uVar3 = param_3 + 0x1cb0;
    uVar35 = 0;
    if ((param_3 + 0x1cac < uVar36 || param_1 + 0x1d2cU < param_3) &&
       (param_3 + 0x395c < uVar36 || param_1 + 0x1d2cU < uVar3)) {
      do {
        pbVar4 = (byte *)(uVar3 + uVar35 * 4);
        pbVar5 = (byte *)(uVar36 + uVar35 * 4);
        bVar12 = *pbVar4;
        bVar13 = pbVar4[1];
        bVar14 = pbVar4[2];
        bVar15 = pbVar4[3];
        bVar16 = pbVar4[4];
        bVar17 = pbVar4[5];
        bVar18 = pbVar4[6];
        bVar19 = pbVar4[7];
        bVar20 = pbVar4[9];
        bVar21 = pbVar4[10];
        bVar22 = pbVar4[0xb];
        bVar23 = pbVar4[0xc];
        bVar24 = pbVar4[0xd];
        bVar25 = pbVar4[0xe];
        bVar26 = pbVar4[0xf];
        pbVar6 = (byte *)(param_3 + uVar35 * 4);
        uVar35 = uVar35 + 4;
        uVar10 = *(undefined8 *)(pbVar6 + 8);
        bVar27 = *pbVar6;
        bVar28 = pbVar6[1];
        bVar29 = pbVar6[2];
        bVar30 = pbVar6[3];
        bVar31 = pbVar6[4];
        bVar32 = pbVar6[5];
        bVar33 = pbVar6[6];
        bVar34 = pbVar6[7];
        pbVar5[8] = pbVar5[8] ^ (pbVar5[8] ^ pbVar6[8]) & pbVar4[8];
        pbVar5[9] = pbVar5[9] ^ (pbVar5[9] ^ (byte)((ulonglong)uVar10 >> 8)) & bVar20;
        pbVar5[10] = pbVar5[10] ^ (pbVar5[10] ^ (byte)((ulonglong)uVar10 >> 0x10)) & bVar21;
        pbVar5[0xb] = pbVar5[0xb] ^ (pbVar5[0xb] ^ (byte)((ulonglong)uVar10 >> 0x18)) & bVar22;
        pbVar5[0xc] = pbVar5[0xc] ^ (pbVar5[0xc] ^ (byte)((ulonglong)uVar10 >> 0x20)) & bVar23;
        pbVar5[0xd] = pbVar5[0xd] ^ (pbVar5[0xd] ^ (byte)((ulonglong)uVar10 >> 0x28)) & bVar24;
        pbVar5[0xe] = pbVar5[0xe] ^ (pbVar5[0xe] ^ (byte)((ulonglong)uVar10 >> 0x30)) & bVar25;
        pbVar5[0xf] = pbVar5[0xf] ^ (pbVar5[0xf] ^ (byte)((ulonglong)uVar10 >> 0x38)) & bVar26;
        *pbVar5 = *pbVar5 ^ (*pbVar5 ^ bVar27) & bVar12;
        pbVar5[1] = pbVar5[1] ^ (pbVar5[1] ^ bVar28) & bVar13;
        pbVar5[2] = pbVar5[2] ^ (pbVar5[2] ^ bVar29) & bVar14;
        pbVar5[3] = pbVar5[3] ^ (pbVar5[3] ^ bVar30) & bVar15;
        pbVar5[4] = pbVar5[4] ^ (pbVar5[4] ^ bVar31) & bVar16;
        pbVar5[5] = pbVar5[5] ^ (pbVar5[5] ^ bVar32) & bVar17;
        pbVar5[6] = pbVar5[6] ^ (pbVar5[6] ^ bVar33) & bVar18;
        pbVar5[7] = pbVar5[7] ^ (pbVar5[7] ^ bVar34) & bVar19;
      } while (uVar35 < 0x72c);
    }
    else {
      do {
        puVar8 = (uint *)(uVar36 + uVar35 * 4);
        uVar9 = *(uint *)(uVar3 + uVar35 * 4);
        iVar1 = uVar35 * 4;
        uVar35 = uVar35 + 1;
        *puVar8 = *puVar8 & (uVar9 ^ 0xffffffff) | uVar9 & *(uint *)(param_3 + iVar1);
      } while (uVar35 < 0x72c);
    }
    puVar7 = (undefined8 *)(param_3 + 0x3960);
    pbVar4 = (byte *)(param_1 + 0x1d30);
    if (((byte *)(param_3 + 0x397c) < pbVar4) || ((undefined8 *)(param_1 + 0x1d4cU) < puVar7)) {
      uVar11 = *(undefined8 *)(param_1 + 0x1d38);
      uVar10 = *(undefined8 *)pbVar4;
      uVar38 = *(undefined8 *)(param_3 + 0x3968);
      uVar37 = *puVar7;
      bVar12 = *(byte *)(param_3 + 0x3962);
      bVar13 = *(byte *)(param_3 + 0x3963);
      bVar14 = *(byte *)(param_3 + 0x3964);
      bVar15 = *(byte *)(param_3 + 0x3965);
      bVar16 = *(byte *)(param_3 + 0x3966);
      bVar17 = *(byte *)(param_3 + 0x3967);
      *(byte *)(param_1 + 0x1d38) = (byte)uVar11 | *(byte *)(param_3 + 0x3968);
      *(byte *)(param_1 + 0x1d39) = (byte)((ulonglong)uVar11 >> 8) | (byte)((ulonglong)uVar38 >> 8);
      *(byte *)(param_1 + 0x1d3a) =
           (byte)((ulonglong)uVar11 >> 0x10) | (byte)((ulonglong)uVar38 >> 0x10);
      *(byte *)(param_1 + 0x1d3b) =
           (byte)((ulonglong)uVar11 >> 0x18) | (byte)((ulonglong)uVar38 >> 0x18);
      *(byte *)(param_1 + 0x1d3c) =
           (byte)((ulonglong)uVar11 >> 0x20) | (byte)((ulonglong)uVar38 >> 0x20);
      *(byte *)(param_1 + 0x1d3d) =
           (byte)((ulonglong)uVar11 >> 0x28) | (byte)((ulonglong)uVar38 >> 0x28);
      *(byte *)(param_1 + 0x1d3e) =
           (byte)((ulonglong)uVar11 >> 0x30) | (byte)((ulonglong)uVar38 >> 0x30);
      *(byte *)(param_1 + 0x1d3f) =
           (byte)((ulonglong)uVar11 >> 0x38) | (byte)((ulonglong)uVar38 >> 0x38);
      *pbVar4 = (byte)uVar10 | (byte)uVar37;
      *(byte *)(param_1 + 0x1d31) = (byte)((ulonglong)uVar10 >> 8) | (byte)((ulonglong)uVar37 >> 8);
      *(byte *)(param_1 + 0x1d32) = (byte)((ulonglong)uVar10 >> 0x10) | bVar12;
      *(byte *)(param_1 + 0x1d33) = (byte)((ulonglong)uVar10 >> 0x18) | bVar13;
      *(byte *)(param_1 + 0x1d34) = (byte)((ulonglong)uVar10 >> 0x20) | bVar14;
      *(byte *)(param_1 + 0x1d35) = (byte)((ulonglong)uVar10 >> 0x28) | bVar15;
      *(byte *)(param_1 + 0x1d36) = (byte)((ulonglong)uVar10 >> 0x30) | bVar16;
      *(byte *)(param_1 + 0x1d37) = (byte)((ulonglong)uVar10 >> 0x38) | bVar17;
      uVar11 = *(undefined8 *)(param_1 + 0x1d48);
      uVar10 = *(undefined8 *)(param_1 + 0x1d40);
      uVar38 = *(undefined8 *)(param_3 + 0x3978);
      uVar37 = *(undefined8 *)(param_3 + 0x3970);
      bVar12 = *(byte *)(param_3 + 0x3972);
      bVar13 = *(byte *)(param_3 + 0x3973);
      bVar14 = *(byte *)(param_3 + 0x3974);
      bVar15 = *(byte *)(param_3 + 0x3975);
      bVar16 = *(byte *)(param_3 + 0x3976);
      bVar17 = *(byte *)(param_3 + 0x3977);
      *(byte *)(param_1 + 0x1d48) = (byte)uVar11 | *(byte *)(param_3 + 0x3978);
      *(byte *)(param_1 + 0x1d49) = (byte)((ulonglong)uVar11 >> 8) | (byte)((ulonglong)uVar38 >> 8);
      *(byte *)(param_1 + 0x1d4a) =
           (byte)((ulonglong)uVar11 >> 0x10) | (byte)((ulonglong)uVar38 >> 0x10);
      *(byte *)(param_1 + 0x1d4b) =
           (byte)((ulonglong)uVar11 >> 0x18) | (byte)((ulonglong)uVar38 >> 0x18);
      *(byte *)(param_1 + 0x1d4c) =
           (byte)((ulonglong)uVar11 >> 0x20) | (byte)((ulonglong)uVar38 >> 0x20);
      *(byte *)(param_1 + 0x1d4d) =
           (byte)((ulonglong)uVar11 >> 0x28) | (byte)((ulonglong)uVar38 >> 0x28);
      *(byte *)(param_1 + 0x1d4e) =
           (byte)((ulonglong)uVar11 >> 0x30) | (byte)((ulonglong)uVar38 >> 0x30);
      *(byte *)(param_1 + 0x1d4f) =
           (byte)((ulonglong)uVar11 >> 0x38) | (byte)((ulonglong)uVar38 >> 0x38);
      *(byte *)(param_1 + 0x1d40) = (byte)uVar10 | (byte)uVar37;
      *(byte *)(param_1 + 0x1d41) = (byte)((ulonglong)uVar10 >> 8) | (byte)((ulonglong)uVar37 >> 8);
      *(byte *)(param_1 + 0x1d42) = (byte)((ulonglong)uVar10 >> 0x10) | bVar12;
      *(byte *)(param_1 + 0x1d43) = (byte)((ulonglong)uVar10 >> 0x18) | bVar13;
      *(byte *)(param_1 + 0x1d44) = (byte)((ulonglong)uVar10 >> 0x20) | bVar14;
      *(byte *)(param_1 + 0x1d45) = (byte)((ulonglong)uVar10 >> 0x28) | bVar15;
      *(byte *)(param_1 + 0x1d46) = (byte)((ulonglong)uVar10 >> 0x30) | bVar16;
      *(byte *)(param_1 + 0x1d47) = (byte)((ulonglong)uVar10 >> 0x38) | bVar17;
    }
    else {
      uVar36 = 0;
      do {
        *(uint *)(pbVar4 + uVar36 * 4) =
             *(uint *)(pbVar4 + uVar36 * 4) | *(uint *)((int)puVar7 + uVar36 * 4);
        puVar8 = (uint *)(param_1 + 0x1d34 + uVar36 * 4);
        *puVar8 = *puVar8 | *(uint *)(param_3 + 0x3964 + uVar36 * 4);
        puVar8 = (uint *)(param_1 + 0x1d38 + uVar36 * 4);
        *puVar8 = *puVar8 | *(uint *)(param_3 + 0x3968 + uVar36 * 4);
        puVar8 = (uint *)(param_1 + 0x1d3c + uVar36 * 4);
        iVar1 = uVar36 * 4;
        uVar36 = uVar36 + 4;
        *puVar8 = *puVar8 | *(uint *)(param_3 + 0x396c + iVar1);
      } while (uVar36 < 5);
      if (uVar36 < 8) {
        do {
          iVar1 = uVar36 * 4;
          iVar2 = uVar36 * 4;
          uVar36 = uVar36 + 1;
          *(uint *)(pbVar4 + iVar1) = *(uint *)(pbVar4 + iVar1) | *(uint *)((int)puVar7 + iVar2);
        } while (uVar36 < 8);
        return;
      }
    }
  }
  return;
}

