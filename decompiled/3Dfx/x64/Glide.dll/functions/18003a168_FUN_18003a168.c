/*
 * FUN_18003a168 at 18003a168
 * byte __fastcall FUN_18003a168(int * param_1, ushort param_2, ushort param_3, byte param_4, byte param_5, longlong * param_6, char param_7)
 * Address ranges: 18003a168-18003a642
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_18003a168(int *param_1,ushort param_2,ushort param_3,byte param_4,byte param_5,
                  longlong *param_6,char param_7)

{
  uint *puVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  float fVar13;
  float fVar14;
  uint *puVar15;
  uint *puVar16;
  
  uVar5 = param_2;
  if ((param_2 & 0xff0) == 0x300) {
    uVar5 = 0;
  }
  if (((uVar5 & 0xcf0) == 0) && ((uVar5 & 0xff0) != 0x300)) {
    param_4 = 0;
  }
  uVar5 = FUN_180039efc(param_1,uVar5,param_3,0,0,0,param_5,param_6);
  bVar8 = 1;
  if ((((byte)param_3 & 0xf0) == 0x70) || (param_4 != 0)) {
    param_7 = '\x01';
  }
  bVar4 = 0xff;
  if (param_5 == 7) {
    bVar4 = 0xa4;
  }
  if (param_5 == 0xf) {
    bVar4 = 0xe4;
  }
  bVar4 = FUN_180039ec4((longlong)param_1,(uint)param_3,bVar4);
  FUN_180039750((longlong)param_1,(uint)param_3,param_5);
  FUN_180039870(param_1,0,uVar5,bVar4,0,'\0');
  puVar12 = (uint *)(param_1 + 0x4f);
  uVar7 = *puVar12;
  puVar1 = (uint *)(param_1 + 0x57);
  uVar2 = *puVar1;
  uVar9 = (uint)uVar5;
  uVar3 = uVar5 & 0xf00;
  if ((uVar9 & 0xff0) == 0x100) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    if (((uVar5 & 0x2000) == 0) || (param_7 == '\0')) {
      puVar16 = (uint *)0x0;
      if (param_4 != 1) {
        if (param_4 != 2) {
          puVar15 = (uint *)0x0;
          uVar7 = (uVar2 + uVar7 + 1 & 0x7f) << 0x18 | 0x36;
          goto LAB_18003a5a5;
        }
        fVar13 = 4.0;
        goto LAB_18003a50f;
      }
      uVar7 = (uVar2 * 2 + uVar7) * 0x1000000 + 0x1000000 & 0x7f000000 | 0x2000;
      puVar12 = puVar1;
    }
    else {
      fVar13 = (float)(1 << (param_4 & 0x1f)) / 255.0;
LAB_18003a50f:
      param_1[0x61] = (int)fVar13;
      param_1[0x62] = (int)fVar13;
      param_1[99] = (int)fVar13;
      param_1[100] = (int)fVar13;
      uVar9 = 2;
      if (bVar4 != 0xff) {
        uVar9 = 5;
      }
      param_1[0x5f] = uVar9;
      iVar6 = 0x4001 - (uint)(bVar4 != 0xff);
      if (bVar4 != 0xff) {
        iVar6 = 0x4006;
      }
      param_1[0x60] = iVar6;
      uVar7 = (uVar2 + uVar7 + uVar9) * 0x1000000 + 0x1000000 & 0x7f000000 | 0x2038;
      puVar12 = (uint *)(param_1 + 0x5f);
    }
    puVar16 = (uint *)0x0;
  }
  else {
    if ((uVar3 != 0x100) && (param_7 = '\x01', (uVar3 - 0x300 & 0xfdff) != 0)) goto LAB_18003a609;
    uVar10 = 0x2000;
    if (((uVar5 & 0x2000) == 0) || (param_7 == '\0')) {
      puVar15 = (uint *)(param_1 + 0x5f);
      uVar11 = 2;
      if (bVar4 != 0xff) {
        uVar11 = 5;
      }
      *puVar15 = uVar11;
      iVar6 = 0x4001 - (uint)(bVar4 != 0xff);
      if (bVar4 != 0xff) {
        iVar6 = 0x4006;
      }
      param_1[0x60] = iVar6;
      fVar13 = FUN_180036b20(uVar5);
      puVar16 = (uint *)0x0;
      if (param_4 == 0) {
        uVar7 = (uVar2 + uVar7 + uVar11) * 0x1000000 + 0x1000000 & 0x7f000000 | ~uVar9 & uVar10;
        param_1[0x61] = (int)fVar13;
        param_1[0x62] = (int)fVar13;
        param_1[99] = (int)fVar13;
        param_1[100] = (int)fVar13;
      }
      else {
        param_1[0x68] = iVar6;
        puVar16 = (uint *)(param_1 + 0x67);
        *puVar16 = uVar11;
        iVar6 = 4;
        if (bVar4 != 0xff) {
          iVar6 = 10;
        }
        fVar14 = (float)(1 << (param_4 & 0x1f));
        uVar7 = (iVar6 + uVar2 + uVar7) * 0x1000000 + 0x1000000 & 0x7f000000 | 0x2032;
        fVar13 = fVar13 * fVar14;
        param_1[0x61] = (int)fVar14;
        param_1[0x62] = (int)fVar14;
        param_1[99] = (int)fVar14;
        param_1[100] = (int)fVar14;
        param_1[0x69] = (int)fVar13;
        param_1[0x6a] = (int)fVar13;
        param_1[0x6b] = (int)fVar13;
        param_1[0x6c] = (int)fVar13;
      }
LAB_18003a5a5:
      FUN_180054558(param_6,uVar7,puVar12,puVar1,puVar15,puVar16);
      bVar8 = ~(byte)(uVar5 >> 0xd) & 1;
      goto LAB_18003a609;
    }
    puVar12 = (uint *)(param_1 + 0x5f);
    param_1[0x61] = 0x3b808081;
    param_1[0x62] = 0x3b808081;
    param_1[99] = 0x3b808081;
    param_1[100] = 0x3b808081;
    uVar9 = 2;
    if (bVar4 != 0xff) {
      uVar9 = 5;
    }
    *puVar12 = uVar9;
    iVar6 = 0x4001 - (uint)(bVar4 != 0xff);
    if (bVar4 != 0xff) {
      iVar6 = 0x4006;
    }
    param_1[0x60] = iVar6;
    fVar13 = FUN_180036b20(uVar5);
    fVar13 = fVar13 / 255.0;
    param_1[0x68] = iVar6;
    puVar16 = (uint *)(param_1 + 0x67);
    *puVar16 = uVar9;
    iVar6 = 4;
    if (bVar4 != 0xff) {
      iVar6 = 10;
    }
    uVar7 = (iVar6 + uVar2 + uVar7) * 0x1000000 + 0x1000000 & 0x7f000000 | 0x2032;
    param_1[0x69] = (int)fVar13;
    param_1[0x6a] = (int)fVar13;
    param_1[0x6b] = (int)fVar13;
    param_1[0x6c] = (int)fVar13;
  }
  FUN_180054558(param_6,uVar7,(uint *)(param_1 + 0x4f),puVar1,puVar12,puVar16);
LAB_18003a609:
  if ((uVar5 != param_2) && (uVar5 != param_3)) {
    FUN_180039e88((longlong)param_1,uVar5);
  }
  return bVar8;
}

