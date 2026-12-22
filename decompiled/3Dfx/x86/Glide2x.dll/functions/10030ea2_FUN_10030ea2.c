/*
 * FUN_10030ea2 at 10030ea2
 * uint __fastcall FUN_10030ea2(int * param_1, ushort param_2, undefined2 param_3, undefined2 param_4, ushort param_5, byte param_6, byte param_7, byte param_8, void * param_9, char param_10, byte param_11)
 * Address ranges: 10030ea2-100316e9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall
FUN_10030ea2(int *param_1,ushort param_2,undefined2 param_3,undefined2 param_4,ushort param_5,
            byte param_6,byte param_7,byte param_8,void *param_9,char param_10,byte param_11)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar8;
  int iVar9;
  float fVar10;
  ushort uVar11;
  int iVar12;
  ushort *puVar13;
  float fVar14;
  float10 fVar15;
  char cStack00000007;
  int *piVar16;
  int *piVar17;
  ushort local_64 [6];
  ushort local_58;
  byte bStack_56;
  byte bStack_55;
  byte local_54;
  byte bStack_53;
  undefined2 uStack_52;
  ushort local_50;
  byte bStack_4e;
  byte bStack_4d;
  byte local_4c;
  byte bStack_4b;
  undefined2 uStack_4a;
  float local_48;
  float local_44;
  uint local_40;
  float local_3c;
  uint local_38;
  int *local_34;
  int *local_30;
  float local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  float local_18;
  uint local_14;
  uint local_10;
  int *local_c;
  float local_8;
  
  local_20 = (uint)param_5;
  local_64[1] = param_3;
  local_64[2] = param_4;
  cStack00000007 = param_6 != 0;
  local_64[0] = param_2;
  local_8 = 0.0;
  iVar9 = 0;
  local_c = param_1;
  iVar12 = 0;
  local_64[3] = 0;
  _param_4 = 0.0;
  local_58 = 0;
  bStack_56 = 0;
  bStack_55 = 0;
  uVar7 = 0;
  local_54 = 0;
  bStack_53 = 0;
  local_50 = 0;
  bStack_4e = 0;
  bStack_4d = 0;
  local_4c = 0;
  bStack_4b = 0;
  do {
    uVar11 = local_64[uVar7];
    uVar7 = (uint)uVar11;
    local_1c = uVar7;
    if ((uVar11 & 0x2000) == 0) {
      if ((uVar11 & 0xf0) != 0) {
        (&local_50)[iVar12] = uVar11;
        iVar12 = iVar12 + 1;
      }
      fVar15 = FUN_1002e3f7(uVar7);
      _param_4 = (float)(fVar15 + (float10)_param_4);
      iVar8 = extraout_EDX_00;
    }
    else {
      (&local_58)[iVar9] = uVar11;
      iVar9 = iVar9 + 1;
      fVar15 = FUN_1002e3f7(uVar7);
      local_8 = (float)(fVar15 + (float10)local_8);
      iVar8 = extraout_EDX;
    }
    uVar7 = iVar8 + 1;
    local_30 = (int *)_param_4;
    local_34 = (int *)local_8;
  } while (uVar7 < 3);
  iVar8 = 0;
  uVar11 = param_5 & 0x1000;
  if (((bStack_56 & 0xf0) == 0xf0) && ((ushort)((bStack_55 & 0x10) << 8) == uVar11)) {
    iVar8 = 1;
    uVar1 = CONCAT11(bStack_55,bStack_56);
    bStack_56 = (byte)local_58;
    bStack_55 = (byte)(local_58 >> 8);
    local_58 = uVar1;
  }
  if (((local_54 & 0xf0) == 0xf0) && ((ushort)((bStack_53 & 0x10) << 8) == uVar11)) {
    uVar1 = (&local_58)[iVar8];
    (&local_58)[iVar8] = CONCAT11(bStack_53,local_54);
    local_54 = (byte)uVar1;
    bStack_53 = (byte)(uVar1 >> 8);
  }
  iVar8 = 0;
  if (((bStack_4e & 0xf0) == 0xf0) && ((ushort)((bStack_4d & 0x10) << 8) == uVar11)) {
    iVar8 = 1;
    uVar1 = CONCAT11(bStack_4d,bStack_4e);
    bStack_4e = (byte)local_50;
    bStack_4d = (byte)(local_50 >> 8);
    local_50 = uVar1;
  }
  if (((local_4c & 0xf0) == 0xf0) && ((ushort)((bStack_4b & 0x10) << 8) == uVar11)) {
    uVar11 = (&local_50)[iVar8];
    (&local_50)[iVar8] = CONCAT11(bStack_4b,local_4c);
    local_4c = (byte)uVar11;
    bStack_4b = (byte)(uVar11 >> 8);
  }
  _param_4 = local_8 / 255.0 + _param_4;
  FUN_10050b00((undefined4 *)local_64,(undefined4 *)&local_58,iVar9 * 2);
  FUN_10050b00((undefined4 *)(local_64 + iVar9),(undefined4 *)&local_50,iVar12 * 2);
  uVar7 = iVar12 + iVar9;
  local_1c = uVar7;
  if (((*(ushort *)(&stack0xffffff9a + uVar7 * 2) & 0x2000) != 0) || (_param_4 != 0.0)) {
    local_64[uVar7] = 0x90;
    uVar7 = uVar7 + 1;
    local_1c = uVar7;
    cStack00000007 = '\0';
  }
  local_1c = uVar7;
  if (uVar7 < 4) {
    puVar13 = local_64 + uVar7;
    for (uVar5 = 4 - uVar7 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar13[0] = 0;
      puVar13[1] = 0;
      puVar13 = puVar13 + 2;
    }
    for (uVar5 = (uint)((4 - uVar7 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
  }
  piVar16 = local_c;
  fVar14 = (float)(uint)local_64[0];
  uVar5 = (uint)param_5;
  local_28 = 0;
  if (((*(short *)(&stack0xffffff9a + uVar7 * 2) == 0x90) && (_param_4 == 0.0)) &&
     (uVar11 = param_5 & 0xf0, uVar11 != 0x70)) {
    uVar6 = uVar7 - 1;
  }
  else {
    uVar11 = (ushort)local_20 & 0xf0;
    uVar6 = uVar7;
  }
  local_14 = uVar7 - 1;
  if (((2 < uVar6) || (cStack00000007 != '\0')) && ((uVar11 == 0xf0 || (uVar11 == 0x70)))) {
    uVar5 = FUN_100307f9((int)local_c,CONCAT22(local_64[3],local_64[2]),
                         CONCAT22(local_64[4],local_64[3]),0,0,param_7,'\0');
    uVar5 = uVar5 & 0xffff;
    local_28 = uVar5;
  }
  bStack_4b = 0;
  uStack_4a = 0;
  fVar10 = (float)(uVar5 ^ (uVar5 ^ (uint)fVar14) & 0x2000);
  piVar17 = piVar16 + 0x55;
  local_30 = piVar16 + 0x5d;
  local_2c = (float)(1 << (param_6 & 0x1f));
  local_34 = piVar16 + 0x4d;
  local_54 = (byte)piVar17;
  bStack_53 = (byte)((uint)piVar17 >> 8);
  uStack_52 = (undefined2)((uint)piVar17 >> 0x10);
  local_4c = param_6;
  for (local_8 = 1.4013e-45; (uint)local_8 < local_1c; local_8 = (float)((int)local_8 + 1)) {
    if ((local_8 == (float)local_14) && (cStack00000007 == '\0')) {
      fVar10 = (float)(((local_20 ^ (uint)fVar10) & 0x2000 ^ local_20) & 0xffff);
    }
    local_48 = fVar14;
    local_44 = fVar10;
    local_3c = fVar14;
    local_18 = fVar10;
    bVar4 = FUN_100308d4((int)piVar16,(uint)fVar10,param_8);
    local_24 = CONCAT31(local_24._1_3_,bVar4);
    FUN_1003038c((int)piVar16,SUB42(fVar10,0),param_7);
    FUN_1003043c(piVar16,0,(uint)fVar14,(byte)local_24,0,'\0');
    uVar11 = local_64[(int)local_8];
    uVar7 = (uint)uVar11;
    local_40 = uVar7 & 0xf0;
    local_38 = local_40;
    local_10 = uVar7;
    if ((short)local_40 == 0x90) {
      FUN_10030775(piVar16 + 0x5d,param_8,(int)_param_4);
    }
    else {
      bVar3 = false;
      if (((uVar11 & 0xff0) == 0x100) ||
         (((uVar5 = uVar7 & 0xf00, uVar5 != 0x100 && (uVar5 != 0x200)) && (uVar5 != 0x500)))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
        bVar3 = true;
      }
      local_c = (int *)(local_24 & 0xff);
      uVar5 = uVar7 & 0xf;
      if ((uVar11 & 0x1000) != 0) {
        local_c = (int *)0xff;
      }
      uVar7 = uVar7 & 0xf0;
      bVar4 = (byte)local_c;
      if (uVar7 < 0x41) {
        if (uVar7 == 0x40) {
          piVar16[0x5d] = 2;
          uVar7 = FUN_100492f5(1,bVar4,1,4,0,0,0);
          piVar16[0x5f] = 2;
          goto LAB_10031480;
        }
        if ((uVar11 & 0xf0) == 0) {
LAB_10031304:
          if ((uVar11 & 0xf00) == 0x100) {
            _param_6 = 1.0;
          }
          else if ((uVar11 & 0xf00) == 0x300) {
            _param_6 = -0.5;
          }
          else {
            _param_6 = 0.0;
          }
          if ((uVar11 & 0x2000) != 0) {
            _param_6 = _param_6 * 255.0;
          }
          if (bVar2) {
            _param_6 = -_param_6;
          }
          FUN_10030775(piVar16 + 0x5d,bVar4,(int)_param_6);
          uVar7 = local_10;
          goto LAB_10031372;
        }
        if (uVar7 == 0x10) {
          piVar16[0x5d] = 2;
          uVar7 = FUN_100492f5(0,bVar4,1,4,0,0,0);
          piVar16[0x5e] = uVar7;
          piVar16[0x5f] = (uint)*(byte *)(piVar16 + uVar5 + 0x21);
        }
        else if ((uVar7 == 0x20) || (uVar7 == 0x30)) {
          uVar7 = *(uint *)((int)piVar16 + uVar5 * 4 + (((short)local_40 == 0x20) - 1 & 0xc) + 0x6c)
          ;
          if (uVar7 != 0) {
            piVar16[0x5d] = 2;
            bVar4 = 0;
            goto LAB_100312a9;
          }
          goto LAB_10031304;
        }
      }
      else {
        if (uVar7 != 0x50) {
          if (uVar7 == 0x80) {
            piVar16[0x5d] = 2;
            iVar9 = FUN_10048a94(piVar16[uVar5 + 0x24],bVar4,1,4,0,0);
            piVar16[0x5e] = iVar9;
            uVar7 = (uint)*(byte *)(piVar16 + uVar5 + 0x24);
          }
          else {
            if (uVar7 != 0xf0) goto LAB_10031489;
            piVar16[0x5d] = 2;
            uVar7 = piVar16[0x28];
LAB_100312a9:
            iVar9 = FUN_10048a94(uVar7,bVar4,1,4,0,0);
            piVar16[0x5e] = iVar9;
            uVar7 = uVar7 & 0xff;
          }
          piVar16[0x5f] = uVar7;
          goto LAB_10031489;
        }
        piVar16[2] = piVar16[2] | 1;
        if (*piVar16 == 0x51) {
          piVar16[0x5d] = 4;
          uVar7 = FUN_100492f5(8,bVar4,3,4,0,0,0);
          piVar16[0x60] = 0;
          piVar16[0x61] = 5;
        }
        else {
          piVar16[0x5d] = 3;
          uVar7 = FUN_100492f5(8,bVar4,2,4,0,0,0);
          piVar16[0x60] = 5;
        }
        piVar16[0x5f] = 0;
LAB_10031480:
        piVar16[0x5e] = uVar7;
      }
LAB_10031489:
      uVar7 = local_10;
      if (bVar3) {
        piVar17 = piVar16 + 0x5d;
        for (iVar9 = *piVar17; iVar9 != 0; iVar9 = iVar9 + -1) {
          piVar16[iVar9 + 0x5e] = piVar17[iVar9];
        }
        piVar16[0x5e] = piVar16[0x5e] | 0x80000000;
        *piVar17 = *piVar17 + 1;
        piVar16[0x5f] = 0x41;
      }
    }
LAB_10031372:
    if ((local_8 == (float)local_14) && (param_11 != 0)) {
      uVar5 = 0x2000;
    }
    else {
      uVar5 = 0;
    }
    if ((((uint)local_3c ^ uVar7) & 0x2000) == 0) {
      FUN_1004912d(param_9,(piVar16[0x5d] + piVar16[0x55] + piVar16[0x4d]) * 0x1000000 + 0x1000000U
                           & 0x7f000000 | uVar5,piVar16 + 0x4d,piVar16 + 0x55,piVar16 + 0x5d,
                   (int *)0x0);
      fVar10 = (float)((((uint)local_18 ^ (uint)local_48) & 0x2000 ^ (uint)local_18) & 0xffff);
    }
    else {
      fVar15 = (float10)FUN_10030775(piVar16 + 0x65,param_8,0x3b808081);
      uVar7 = piVar16[0x4d] + 1 + piVar16[0x65] + piVar16[0x55];
      if (((short)local_40 == 0x90) && ((float10)0 == fVar15)) {
        fVar10 = (float)((uint)local_44 & 0xffff);
        if (param_10 == '\0') goto LAB_10031617;
        local_44 = local_2c / 255.0;
        FUN_10030775(piVar16 + 0x65,param_8,(int)local_44);
        piVar17 = (int *)0x0;
        uVar7 = (uVar7 & 0x7f) << 0x18 | uVar5 | 0x38;
      }
      else {
        piVar17 = piVar16 + 0x5d;
        uVar7 = (*piVar17 + uVar7 & 0x7f) << 0x18 | uVar5 | 0x32;
      }
      FUN_1004912d(param_9,uVar7,piVar16 + 0x4d,piVar16 + 0x55,piVar16 + 0x65,piVar17);
      fVar10 = (float)((uint)local_18 & 0xdfff);
    }
LAB_10031617:
    fVar14 = fVar10;
  }
  iVar9 = FUN_100308a9((int)piVar16,local_28);
  if (cStack00000007 != '\0') {
    FUN_1003038c((int)piVar16,param_5,param_7);
    FUN_1003043c(piVar16,0,(uint)fVar14,param_8,0,'\0');
    piVar17 = piVar16 + 0x55;
    iVar9 = CONCAT22(uStack_4a,CONCAT11(bStack_4b,local_4c));
    iVar12 = piVar16[0x4d] + 1 + *piVar17;
    uVar7 = (uint)(param_11 ^ 1) << 0xd;
    if (iVar9 == 1) {
      uVar7 = (*piVar17 + iVar12 & 0x7fU) << 0x18 | uVar7;
      piVar16 = piVar17;
    }
    else {
      iVar9 = iVar9 + -2;
      if (iVar9 != 0) goto LAB_100316db;
      FUN_10030775(local_30,param_8,(int)local_2c);
      piVar17 = (int *)CONCAT22(uStack_52,CONCAT11(bStack_53,local_54));
      uVar7 = (*local_30 + iVar12 & 0x7fU) << 0x18 | uVar7 | 0x38;
      piVar16 = local_30;
    }
    iVar9 = FUN_1004912d(param_9,uVar7,local_34,piVar17,piVar16,(int *)0x0);
  }
LAB_100316db:
  return CONCAT31((int3)((uint)iVar9 >> 8),~(byte)((uint)fVar10 >> 0xd)) & 0xffffff01;
}

