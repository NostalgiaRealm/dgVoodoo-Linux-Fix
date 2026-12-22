/*
 * FUN_100622c9 at 100622c9
 * uint * __stdcall FUN_100622c9(uint * param_1, uint param_2, int param_3, uint * param_4, int * param_5, char param_6, char param_7)
 * Address ranges: 100622c9-10062684
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_100622c9(uint *param_1,uint param_2,int param_3,uint *param_4,int *param_5,char param_6,
                   char param_7)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  byte extraout_DL;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint local_1c;
  uint local_18;
  int local_10;
  uint *local_c;
  
  local_1c = 0;
  local_c = param_1;
  if (param_2 != 0) {
    local_10 = 0;
    do {
      uVar2 = *local_c;
      iVar11 = 0;
      if (local_1c == 1) {
        iVar11 = param_3;
      }
      param_1._0_1_ = (byte)(uVar2 >> 0x10);
      uVar9 = (uVar2 & 0x7ff) + iVar11;
      uVar1 = uVar2 >> 0xd;
      if ((uVar1 & 1) == 0) {
        local_18 = 0;
      }
      else {
        local_18 = local_c[1];
      }
      puVar4 = local_c + 1;
      if ((uVar1 & 1) == 0) {
        puVar4 = local_c;
      }
      if (param_6 != '\0') {
        bVar7 = (byte)param_1 >> 6;
        param_1._0_1_ = bVar7 | ((bVar7 << 2 | bVar7) << 2 | bVar7) << 2;
      }
      local_c = puVar4 + 1;
      uVar5 = uVar2 & 0xf000000;
      if (param_7 != '\0') {
        uVar5 = 0xb000000;
      }
      uVar2 = FUN_1005e53d(uVar2);
      if (uVar2 < 8) {
        if (uVar2 == 7) {
          if (((char)param_4[0x3c] == '\0') ||
             (uVar2 = param_4[0x3d], *(char *)(uVar9 + 400 + uVar2) == '\0')) {
            uVar2 = param_4[0x20];
            iVar11 = uVar9 * 0x10;
LAB_10062541:
            FUN_1005ecc0((undefined4 *)((int)param_4 + local_10 + 0x3e0),uVar2,(byte)param_1,iVar11)
            ;
          }
          else {
            iVar11 = uVar9 * 4 + 0x68;
            uVar10 = *(undefined4 *)(uVar2 + ((uint)(extraout_DL >> 6) + iVar11) * 4);
            uVar8 = *(undefined4 *)(uVar2 + ((extraout_DL >> 4 & 3) + iVar11) * 4);
            uVar6 = *(undefined4 *)(uVar2 + ((extraout_DL >> 2 & 3) + iVar11) * 4);
            uVar3 = *(undefined4 *)(uVar2 + ((extraout_DL & 3) + iVar11) * 4);
LAB_10062435:
            *(undefined4 *)((int)param_4 + local_10 + 0x3e0) = 0x410400;
            *(undefined1 *)((int)param_4 + local_10 + 0x3e4) = 0xe4;
            *(undefined4 *)((int)param_4 + local_10 + 0x3f0) = uVar3;
            *(undefined4 *)((int)param_4 + local_10 + 0x3f4) = uVar6;
            *(undefined4 *)((int)param_4 + local_10 + 0x3f8) = uVar8;
            *(undefined4 *)((int)param_4 + local_10 + 0x3fc) = uVar10;
          }
        }
        else if (uVar2 == 0) {
          iVar11 = FUN_1005ee6a((int)param_4,uVar9);
LAB_100624a9:
          *(int *)((int)param_4 + local_10 + 0x3e0) = iVar11;
          *(byte *)((int)param_4 + local_10 + 0x3e4) = (byte)param_1;
LAB_100624ba:
          *(undefined4 *)((int)param_4 + local_10 + 0x3f0) = 0xffffffff;
          *(undefined4 *)((int)param_4 + local_10 + 0x3fc) = 0xffffffff;
          *(undefined4 *)((int)param_4 + local_10 + 0x3f8) = 0xffffffff;
          *(undefined4 *)((int)param_4 + local_10 + 0x3f4) = 0xffffffff;
        }
        else if (uVar2 == 1) {
          uVar2 = 0;
          if ((uVar1 & 1) != 0) {
            uVar2 = local_18;
          }
          FUN_100620f2((int *)param_4,param_5,uVar9,(byte)param_1,uVar2,
                       (uint *)((int)param_4 + local_10 + 0x3e0));
        }
        else {
          if (uVar2 == 2) {
            if (((char)param_4[0x3c] != '\0') &&
               (uVar2 = param_4[0x3d], *(char *)(uVar9 + 0x331 + uVar2) != '\0')) {
              iVar11 = uVar9 * 4;
              uVar10 = *(undefined4 *)(uVar2 + 0x414 + ((uint)(extraout_DL >> 6) + iVar11) * 4);
              uVar8 = *(undefined4 *)(uVar2 + 0x414 + ((extraout_DL >> 4 & 3) + iVar11) * 4);
              uVar6 = *(undefined4 *)(uVar2 + 0x414 + ((extraout_DL >> 2 & 3) + iVar11) * 4);
              uVar3 = *(undefined4 *)(uVar2 + 0x414 + ((extraout_DL & 3) + iVar11) * 4);
              goto LAB_10062435;
            }
            uVar2 = param_4[0x1c];
            iVar11 = uVar9 * 0x10 + 0x80;
            goto LAB_10062541;
          }
          if (uVar2 == 3) {
            *(byte *)((int)param_4 + local_10 + 0x3e4) = extraout_DL;
            *(uint *)((int)param_4 + local_10 + 0x3e0) = uVar9 + 5 | 0x410100;
            goto LAB_100624ba;
          }
        }
      }
      else if (uVar2 == 10) {
        uVar2 = FUN_100c3a00(param_4,uVar9,0,uVar9);
        *(uint *)((int)param_4 + local_10 + 0x3e0) = uVar2;
        *(byte *)((int)param_4 + local_10 + 0x3e4) = (byte)param_1;
        *(undefined4 *)((int)param_4 + local_10 + 0x3f0) = 0xffffffff;
        *(undefined4 *)((int)param_4 + local_10 + 0x3fc) = 0xffffffff;
        *(undefined4 *)((int)param_4 + local_10 + 0x3f8) = 0xffffffff;
        *(undefined4 *)((int)param_4 + local_10 + 0x3f4) = 0xffffffff;
        uVar2 = FUN_100c3a00(param_4,uVar9,1,uVar9 + 0x10);
        param_4[0x128] = uVar2;
        *(byte *)(param_4 + 0x129) = (byte)param_1;
        param_4[300] = 0xffffffff;
        param_4[0x12f] = 0xffffffff;
        param_4[0x12e] = 0xffffffff;
        param_4[0x12d] = 0xffffffff;
      }
      else {
        if (uVar2 == 0x11) {
          if (uVar9 == 1) {
            param_1._0_1_ = 0;
            iVar11 = FUN_10061eb7((int *)param_4,param_5);
          }
          else {
            iVar11 = FUN_10061dde((int *)param_4,param_5);
          }
          goto LAB_100624a9;
        }
        if (uVar2 == 0x12) {
          *(undefined1 *)((int)param_4 + local_10 + 0x3e4) = 0;
          *(uint *)((int)param_4 + local_10 + 0x3e0) = uVar9 | 0x20410a00;
          goto LAB_100624ba;
        }
      }
      if (uVar5 == 0x1000000) {
        puVar4 = (uint *)(local_10 + 0x3e0 + (int)param_4);
        *puVar4 = *puVar4 | 0x80000000;
      }
      else if (uVar5 == 0xb000000) {
        puVar4 = (uint *)(local_10 + 0x3e0 + (int)param_4);
        *puVar4 = *puVar4 | 0x8000000;
      }
      else if (uVar5 == 0xc000000) {
        puVar4 = (uint *)(local_10 + 0x3e0 + (int)param_4);
        *puVar4 = *puVar4 | 0x88000000;
      }
      local_10 = local_10 + 0x30;
      local_1c = local_1c + 1;
      param_7 = '\0';
    } while (local_1c < param_2);
  }
  return local_c;
}

