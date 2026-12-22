/*
 * FUN_10027365 at 10027365
 * uint __fastcall FUN_10027365(int * param_1, ushort param_2, undefined2 param_3, undefined2 param_4, uint param_5, byte param_6, byte param_7, byte param_8, void * param_9, char param_10, byte param_11)
 * Address ranges: 10027365-10027c11
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall
FUN_10027365(int *param_1,ushort param_2,undefined2 param_3,undefined2 param_4,uint param_5,
            byte param_6,byte param_7,byte param_8,void *param_9,char param_10,byte param_11)

{
  bool bVar1;
  float fVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  ushort *puVar12;
  int *piVar13;
  float10 fVar14;
  char cStack00000007;
  int *piVar15;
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
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  int *local_34;
  int *local_30;
  float local_2c;
  uint local_28;
  byte local_24;
  undefined3 uStack_23;
  uint local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_20 = param_5 & 0xffff;
  local_64[1] = param_3;
  local_64[2] = param_4;
  cStack00000007 = param_6 != 0;
  local_64[0] = param_2;
  local_10 = 0.0;
  iVar11 = 0;
  local_18 = param_1;
  iVar8 = 0;
  local_64[3] = 0;
  _param_4 = 0.0;
  local_58 = 0;
  bStack_56 = 0;
  bStack_55 = 0;
  uVar6 = 0;
  local_54 = 0;
  bStack_53 = 0;
  local_50 = 0;
  bStack_4e = 0;
  bStack_4d = 0;
  local_4c = 0;
  bStack_4b = 0;
  do {
    uVar4 = local_64[uVar6];
    uVar6 = (uint)uVar4;
    local_1c = uVar6;
    if ((uVar4 & 0x2000) == 0) {
      if ((uVar4 & 0xf0) != 0) {
        (&local_50)[iVar8] = uVar4;
        iVar8 = iVar8 + 1;
      }
      fVar14 = FUN_100242e5(uVar6);
      _param_4 = (float)(fVar14 + (float10)_param_4);
      iVar7 = extraout_EDX_00;
    }
    else {
      (&local_58)[iVar11] = uVar4;
      iVar11 = iVar11 + 1;
      fVar14 = FUN_100242e5(uVar6);
      local_10 = (float)(fVar14 + (float10)local_10);
      iVar7 = extraout_EDX;
    }
    piVar13 = local_18;
    uVar6 = iVar7 + 1;
    local_2c = _param_4;
    local_30 = (int *)local_10;
  } while (uVar6 < 3);
  iVar7 = 0;
  sVar10 = (short)(param_5 & 0x1000);
  if (((bStack_56 & 0xf0) == 0xf0) && ((ushort)((bStack_55 & 0x10) << 8) == sVar10)) {
    iVar7 = 1;
    uVar4 = CONCAT11(bStack_55,bStack_56);
    bStack_56 = (byte)local_58;
    bStack_55 = (byte)(local_58 >> 8);
    local_58 = uVar4;
  }
  if (((local_54 & 0xf0) == 0xf0) && ((ushort)((bStack_53 & 0x10) << 8) == sVar10)) {
    uVar4 = (&local_58)[iVar7];
    (&local_58)[iVar7] = CONCAT11(bStack_53,local_54);
    local_54 = (byte)uVar4;
    bStack_53 = (byte)(uVar4 >> 8);
  }
  local_34 = (int *)(param_5 & 0x1000);
  iVar7 = 0;
  if (((bStack_4e & 0xf0) == 0xf0) && ((ushort)((bStack_4d & 0x10) << 8) == sVar10)) {
    iVar7 = 1;
    uVar4 = CONCAT11(bStack_4d,bStack_4e);
    bStack_4e = (byte)local_50;
    bStack_4d = (byte)(local_50 >> 8);
    local_50 = uVar4;
  }
  if (((local_4c & 0xf0) == 0xf0) && ((ushort)((bStack_4b & 0x10) << 8) == sVar10)) {
    uVar4 = (&local_50)[iVar7];
    (&local_50)[iVar7] = CONCAT11(bStack_4b,local_4c);
    local_4c = (byte)uVar4;
    bStack_4b = (byte)(uVar4 >> 8);
  }
  local_c = local_10 / 255.0 + _param_4;
  FUN_10056b30((undefined4 *)local_64,(undefined4 *)&local_58,iVar11 * 2);
  FUN_10056b30((undefined4 *)(local_64 + iVar11),(undefined4 *)&local_50,iVar8 * 2);
  fVar2 = local_c;
  local_8 = iVar11 + iVar8;
  if (((*(ushort *)(&stack0xffffff9a + local_8 * 2) & 0x2000) != 0) || (local_c != 0.0)) {
    local_64[local_8] = 0x90;
    local_8 = local_8 + 1;
    cStack00000007 = '\0';
  }
  iVar8 = local_8 * 2;
  if (local_8 < 4) {
    uVar6 = 4 - local_8;
    puVar12 = local_64 + local_8;
    for (uVar5 = uVar6 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar12[0] = 0;
      puVar12[1] = 0;
      puVar12 = puVar12 + 2;
    }
    for (uVar6 = (uint)((uVar6 & 1) != 0); piVar13 = local_18, uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
  }
  uVar6 = (uint)local_64[0];
  uVar5 = param_5 & 0xffff;
  local_28 = 0;
  if (((*(short *)(&stack0xffffff9a + iVar8) == 0x90) && (fVar2 == 0.0)) &&
     (uVar4 = (ushort)param_5 & 0xf0, uVar4 != 0x70)) {
    uVar9 = local_8 - 1;
  }
  else {
    uVar4 = (ushort)local_20 & 0xf0;
    uVar9 = local_8;
  }
  local_18 = (int *)(local_8 - 1);
  if (((2 < uVar9) || (cStack00000007 != '\0')) && ((uVar4 == 0xf0 || (uVar4 == 0x70)))) {
    uVar5 = FUN_10026cbc((int)piVar13,CONCAT22(local_64[3],local_64[2]),
                         CONCAT22(local_64[4],local_64[3]),0,0,param_7,'\0');
    uVar5 = uVar5 & 0xffff;
    local_28 = uVar5;
  }
  bStack_4b = 0;
  uStack_4a = 0;
  uVar5 = uVar5 ^ (uVar5 ^ uVar6) & 0x2000;
  local_10 = 1.4013e-45;
  piVar15 = piVar13 + 0x55;
  local_30 = piVar13 + 0x5d;
  local_2c = (float)(1 << (param_6 & 0x1f));
  local_34 = piVar13 + 0x4d;
  local_54 = (byte)piVar15;
  bStack_53 = (byte)((uint)piVar15 >> 8);
  uStack_52 = (undefined2)((uint)piVar15 >> 0x10);
  local_4c = param_6;
  if (1 < local_8) {
    local_38 = 0x20;
    do {
      if (((int *)local_10 == local_18) && (cStack00000007 == '\0')) {
        uVar5 = ((local_20 ^ uVar5) & 0x2000 ^ local_20) & 0xffff;
      }
      local_48 = uVar6;
      local_44 = uVar5;
      local_3c = uVar6;
      local_1c = uVar5;
      bVar3 = FUN_10026d97((int)piVar13,uVar5,param_8);
      _local_24 = CONCAT31(uStack_23,bVar3);
      FUN_100267ec((int)piVar13,(ushort)uVar5,param_7);
      FUN_100268b8(piVar13,0,uVar6,(byte)_local_24,0,'\0');
      uVar4 = local_64[(int)local_10];
      uVar6 = (uint)uVar4;
      local_40 = uVar6 & 0xf0;
      local_14 = uVar6;
      if ((short)local_40 == 0x90) {
        FUN_10026c38(piVar13 + 0x5d,param_8,(int)local_c);
      }
      else {
        bVar1 = false;
        if (((uVar4 & 0xff0) != 0x100) &&
           (((uVar5 = uVar6 & 0xf00, uVar5 == 0x100 || (uVar5 == 0x200)) || (uVar5 == 0x500)))) {
          bVar1 = true;
        }
        param_4._0_1_ = (byte)_local_24;
        uVar5 = uVar6 & 0xf;
        if ((uVar4 & 0x1000) != 0) {
          param_4._0_1_ = 0xff;
        }
        bVar3 = (byte)param_4;
        uVar6 = uVar6 & 0xf0;
        if (uVar6 < 0x41) {
          if (uVar6 == 0x40) {
            piVar13[0x5d] = 2;
            uVar6 = FUN_1004f204(1,(byte)param_4,1,4,0,0,0);
            piVar13[0x5f] = 2;
            goto LAB_100279a8;
          }
          if ((uVar4 & 0xf0) == 0) {
LAB_100277d0:
            if ((uVar4 & 0xf00) == 0x100) {
              _param_4 = 1.0;
            }
            else if ((uVar4 & 0xf00) == 0x300) {
              _param_4 = -0.5;
            }
            else {
              _param_4 = 0.0;
            }
            if ((uVar4 & 0x2000) != 0) {
              _param_4 = _param_4 * 255.0;
            }
            if (bVar1) {
              _param_4 = -_param_4;
            }
            FUN_10026c38(piVar13 + 0x5d,bVar3,(int)_param_4);
            uVar6 = local_14;
            goto LAB_1002783f;
          }
          if (uVar6 == 0x10) {
            piVar13[0x5d] = 2;
            uVar6 = FUN_1004f204(0,(byte)param_4,1,4,0,0,0);
            piVar13[0x5e] = uVar6;
            piVar13[0x5f] = (uint)*(byte *)(piVar13 + uVar5 + 0x21);
          }
          else if ((uVar6 == 0x20) || (uVar6 == 0x30)) {
            uVar6 = *(uint *)((int)piVar13 +
                             uVar5 * 4 + (((short)local_40 == (short)local_38) - 1 & 0xc) + 0x6c);
            if (uVar6 != 0) {
              piVar13[0x5d] = 2;
              param_4._0_1_ = 0;
              goto LAB_10027774;
            }
            goto LAB_100277d0;
          }
        }
        else {
          if (uVar6 == 0x50) {
            piVar13[2] = piVar13[2] | 1;
            if (*piVar13 == 0x51) {
              piVar13[0x5d] = 4;
              uVar6 = FUN_1004f204(8,(byte)param_4,3,4,0,0,0);
              piVar13[0x60] = 0;
              piVar13[0x61] = 5;
            }
            else {
              piVar13[0x5d] = 3;
              uVar6 = FUN_1004f204(8,(byte)param_4,2,4,0,0,0);
              piVar13[0x60] = 5;
            }
          }
          else {
            if (uVar6 != 0x60) {
              if (uVar6 == 0x80) {
                piVar13[0x5d] = 2;
                iVar8 = FUN_1004e9a3(piVar13[uVar5 + 0x24],(byte)param_4,1,4,0,0);
                piVar13[0x5e] = iVar8;
                uVar6 = (uint)*(byte *)(piVar13 + uVar5 + 0x24);
              }
              else {
                if (uVar6 != 0xf0) goto LAB_100279b1;
                piVar13[0x5d] = 2;
                uVar6 = piVar13[0x28];
LAB_10027774:
                iVar8 = FUN_1004e9a3(uVar6,(byte)param_4,1,4,0,0);
                piVar13[0x5e] = iVar8;
                uVar6 = uVar6 & 0xff;
              }
              piVar13[0x5f] = uVar6;
              goto LAB_100279b1;
            }
            piVar13[2] = piVar13[2] | 1;
            if (*piVar13 == 0x51) {
              iVar8 = 4;
              piVar13[0x61] = uVar5 * 0x250 + 0x180 >> 4;
              uVar5 = 0;
            }
            else {
              iVar8 = 3;
              uVar5 = uVar5 * 0x250 + 0x180 >> 4;
            }
            piVar13[0x5d] = iVar8;
            uVar6 = FUN_1004f204(8,(byte)param_4,2,4,0,0,0);
            piVar13[0x60] = uVar5;
          }
          piVar13[0x5f] = 0;
LAB_100279a8:
          piVar13[0x5e] = uVar6;
        }
LAB_100279b1:
        uVar6 = local_14;
        if (bVar1) {
          piVar15 = piVar13 + 0x5d;
          for (iVar8 = *piVar15; iVar8 != 0; iVar8 = iVar8 + -1) {
            piVar13[iVar8 + 0x5e] = piVar15[iVar8];
          }
          piVar13[0x5e] = piVar13[0x5e] | 0x80000000;
          *piVar15 = *piVar15 + 1;
          piVar13[0x5f] = 0x41;
        }
      }
LAB_1002783f:
      if (((int *)local_10 == local_18) && (param_11 != 0)) {
        uVar9 = 0x2000;
      }
      else {
        uVar9 = 0;
      }
      if (((local_3c ^ uVar6) & 0x2000) == 0) {
        FUN_1004f03c(param_9,(piVar13[0x5d] + piVar13[0x55] + piVar13[0x4d]) * 0x1000000 +
                             0x1000000U & 0x7f000000 | uVar9,piVar13 + 0x4d,piVar13 + 0x55,
                     piVar13 + 0x5d,(int *)0x0);
        uVar5 = ((local_1c ^ local_48) & 0x2000 ^ local_1c) & 0xffff;
      }
      else {
        fVar14 = (float10)FUN_10026c38(piVar13 + 0x65,param_8,0x3b808081);
        uVar6 = piVar13[0x4d] + 1 + piVar13[0x65] + piVar13[0x55];
        if (((short)local_40 == 0x90) && ((float10)0 == fVar14)) {
          uVar5 = local_44 & 0xffff;
          if (param_10 == '\0') goto LAB_10027b3f;
          FUN_10026c38(piVar13 + 0x65,param_8,(int)(local_2c / 255.0));
          piVar15 = (int *)0x0;
          uVar6 = (uVar6 & 0x7f) << 0x18 | uVar9 | 0x38;
        }
        else {
          piVar15 = piVar13 + 0x5d;
          uVar6 = (*piVar15 + uVar6 & 0x7f) << 0x18 | uVar9 | 0x32;
        }
        FUN_1004f03c(param_9,uVar6,piVar13 + 0x4d,piVar13 + 0x55,piVar13 + 0x65,piVar15);
        uVar5 = local_1c & 0xdfff;
      }
LAB_10027b3f:
      local_10 = (float)((int)local_10 + 1);
      uVar6 = uVar5;
    } while ((uint)local_10 < local_8);
  }
  iVar8 = FUN_10026d6c((int)piVar13,local_28);
  if (cStack00000007 != '\0') {
    FUN_100267ec((int)piVar13,(ushort)param_5,param_7);
    FUN_100268b8(piVar13,0,uVar6,param_8,0,'\0');
    piVar15 = piVar13 + 0x55;
    iVar8 = CONCAT22(uStack_4a,CONCAT11(bStack_4b,local_4c));
    iVar11 = piVar13[0x4d] + 1 + *piVar15;
    uVar6 = (uint)(param_11 ^ 1) << 0xd;
    if (iVar8 == 1) {
      uVar6 = (*piVar15 + iVar11 & 0x7fU) << 0x18 | uVar6;
      piVar13 = piVar15;
    }
    else {
      iVar8 = iVar8 + -2;
      if (iVar8 != 0) goto LAB_10027c03;
      FUN_10026c38(local_30,param_8,(int)local_2c);
      piVar15 = (int *)CONCAT22(uStack_52,CONCAT11(bStack_53,local_54));
      uVar6 = (*local_30 + iVar11 & 0x7fU) << 0x18 | uVar6 | 0x38;
      piVar13 = local_30;
    }
    iVar8 = FUN_1004f03c(param_9,uVar6,local_34,piVar15,piVar13,(int *)0x0);
  }
LAB_10027c03:
  return CONCAT31((int3)((uint)iVar8 >> 8),~(byte)(uVar5 >> 0xd)) & 0xffffff01;
}

