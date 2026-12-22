/*
 * FUN_140001638 at 140001638
 * ulonglong __cdecl FUN_140001638(longlong * param_1, undefined4 param_2, uint param_3, uint param_4, byte param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 140001638-140001b77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_140001638(longlong *param_1,undefined4 param_2,uint param_3,uint param_4,byte param_5,
                       undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint *puVar2;
  ulonglong *puVar3;
  int iVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  uint uVar7;
  uint uVar8;
  HWND hWnd;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  char *pcVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  SIZE_T SVar17;
  ulonglong uVar18;
  uint local_1d0;
  undefined8 local_1b0;
  ulonglong uStack_1a8;
  uint local_1a0;
  longlong *local_190;
  longlong *local_188;
  CHAR local_180 [32];
  longlong *local_160;
  char *apcStack_158 [8];
  longlong *local_118;
  char *apcStack_110 [8];
  CHAR aCStack_d0 [128];
  
  if (param_3 != 0) {
    param_3 = param_3 - 1;
  }
  hWnd = GetDlgItem(*(HWND *)(param_1[1] + 0x18),(int)param_1[2]);
  SendMessageW(hWnd,0x14b,0,0);
  uVar7 = FUN_140010888(param_1[1],(int)param_1[2],param_1[5],-1);
  if ((char)param_1[6] != '\0') {
    FUN_140010888(param_1[1],(int)param_1[2],0x1400275ec,-0xe);
    FUN_140010888(param_1[1],(int)param_1[2],0x1400275f0,-0xf);
    FUN_140010888(param_1[1],(int)param_1[2],0x1400275f4,-0x10);
    FUN_140010888(param_1[1],(int)param_1[2],0x1400275f8,-8);
    FUN_140010888(param_1[1],(int)param_1[2],0x140027600,-9);
    FUN_140010888(param_1[1],(int)param_1[2],0x140027608,-10);
    FUN_140010888(param_1[1],(int)param_1[2],0x140027610,-0xb);
    FUN_140010888(param_1[1],(int)param_1[2],0x140027620,-0xc);
    FUN_140010888(param_1[1],(int)param_1[2],0x140027628,-0xd);
    FUN_140010888(param_1[1],(int)param_1[2],0x140027634,-0x12);
    FUN_140010888(param_1[1],(int)param_1[2],0x140027640,-0x13);
    uVar7 = FUN_140010888(param_1[1],(int)param_1[2],0x140027650,-0x11);
  }
  uVar10 = (ulonglong)uVar7;
  iVar4 = *(int *)(*param_1 + 600);
  if (iVar4 != -1) {
    plVar9 = *(longlong **)(*param_1 + (longlong)iVar4 * 8 + 0x210);
    uVar7 = (**(code **)(*plVar9 + 0x60))(plVar9,param_2,param_3,param_4);
    uVar10 = thunk_FUN_1400257c0((LPVOID)param_1[3]);
    param_1[3] = 0;
    param_1[4] = 0;
    if (uVar7 != 0) {
      local_1d0 = 0;
      local_188 = param_1 + 0x17;
      local_190 = param_1 + 7;
      do {
        local_1b0 = 0;
        uStack_1a8 = 0;
        puVar11 = &local_1b0;
        local_1a0 = 0;
        uVar18 = (ulonglong)local_1d0;
        uVar13 = (ulonglong)param_4;
        uVar14 = (ulonglong)param_3;
        plVar9 = *(longlong **)(*param_1 + (longlong)*(int *)(*param_1 + 600) * 8 + 0x210);
        uVar10 = (**(code **)(*plVar9 + 0x68))(plVar9,param_2);
        if ((uVar10 & 0xff) != 0) {
          uVar15 = 0;
          uVar6 = (uint)local_1b0;
          uVar8 = local_1b0._4_4_;
          if (*(uint *)(param_1 + 4) != 0) {
            do {
              puVar2 = (uint *)(param_1[3] + uVar15 * 0x14);
              if ((((uint)local_1b0 == *puVar2) && (local_1b0._4_4_ == puVar2[1])) &&
                 (((param_5 & 1) == 0 || (local_1a0 == puVar2[4])))) goto LAB_140001b44;
              uVar1 = (int)uVar15 + 1;
              uVar15 = (ulonglong)uVar1;
            } while (uVar1 < *(uint *)(param_1 + 4));
          }
          uVar1 = local_1a0;
          if (param_5 == 0) {
            uVar1 = 0;
          }
          if ((((uint)local_1b0 < 0xfffffff8) ||
              (((uint)local_1b0 != local_1b0._4_4_ || (uint)local_1b0 == 0xfffffff9) &&
               0xff < local_1b0._4_4_)) || ((char)param_1[6] == '\0')) {
            if ((uint)local_1b0 == 0 && local_1b0._4_4_ == 0) {
              plVar9 = local_188;
              uVar8 = uVar1;
              if (uVar1 != 0) goto LAB_140001a4c;
              FUN_140025810(aCStack_d0,(LPCSTR)local_190,uVar14,uVar13,uVar18,puVar11,param_7,
                            param_8);
            }
            else {
              uVar14 = (ulonglong)local_1b0._4_4_;
              uVar10 = local_1b0 & 0xffffffff;
              if (uVar1 == 0) {
                pcVar12 = "%ux%u";
                goto LAB_140001a68;
              }
              FUN_140025810(aCStack_d0,"%ux%u, %uHz",uVar10,uVar14,(ulonglong)uVar1,puVar11,param_7,
                            param_8);
            }
          }
          else {
            apcStack_110[1] = "Max ISF%s, %uHz";
            apcStack_110[2] = "Max FHD%s, %uHz";
            apcStack_110[3] = "Max FHD ISF%s, %uHz";
            apcStack_110[4] = "Max QHD%s, %uHz";
            local_118 = local_188;
            apcStack_110[0] = "Max%s, %uHz";
            apcStack_110[5] = "Max QHD ISF%s, %uHz";
            apcStack_110[6] = "%ux, %uHz";
            local_180[8] = '\0';
            local_180[9] = '\0';
            local_180[10] = '\0';
            local_180[0xb] = '\0';
            local_180[0xc] = '\0';
            local_180[0xd] = '\0';
            local_180[0xe] = '\0';
            local_180[0xf] = '\0';
            local_180[0] = '\0';
            local_180[1] = '\0';
            local_180[2] = '\0';
            local_180[3] = '\0';
            local_180[4] = '\0';
            local_180[5] = '\0';
            local_180[6] = '\0';
            local_180[7] = '\0';
            local_180[0x18] = '\0';
            local_180[0x19] = '\0';
            local_180[0x1a] = '\0';
            local_180[0x1b] = '\0';
            local_180[0x1c] = '\0';
            local_180[0x1d] = '\0';
            local_180[0x1e] = '\0';
            local_180[0x1f] = '\0';
            local_180[0x10] = '\0';
            local_180[0x11] = '\0';
            local_180[0x12] = '\0';
            local_180[0x13] = '\0';
            local_180[0x14] = '\0';
            local_180[0x15] = '\0';
            local_180[0x16] = '\0';
            local_180[0x17] = '\0';
            apcStack_110[7] = "Desktop%s, %uHz";
            local_160 = local_190;
            apcStack_158[0] = "Max%s";
            apcStack_158[1] = "Max ISF%s";
            apcStack_158[2] = "Max FHD%s";
            apcStack_158[3] = "Max FHD ISF%s";
            apcStack_158[4] = "Max QHD%s";
            apcStack_158[5] = "Max QHD ISF%s";
            apcStack_158[6] = "%ux";
            apcStack_158[7] = "Desktop%s";
            if (local_1b0._4_4_ - 2 < 0xfe) {
              FUN_140025810(local_180," %ux",(ulonglong)local_1b0._4_4_,uVar13,uVar18,puVar11,
                            param_7,param_8);
            }
            if (uVar1 == 0) {
              plVar9 = (longlong *)apcStack_158[(longlong)(int)-uVar6 + -1];
              if (uVar6 == 0xfffffff9) {
LAB_140001a4c:
                FUN_140025810(aCStack_d0,(LPCSTR)plVar9,(ulonglong)uVar8,uVar13,uVar18,puVar11,
                              param_7,param_8);
              }
              else {
                FUN_140025810(aCStack_d0,(LPCSTR)plVar9,local_180,uVar13,uVar18,puVar11,param_7,
                              param_8);
              }
            }
            else {
              pcVar12 = apcStack_110[(longlong)(int)-uVar6 + -1];
              uVar14 = (ulonglong)uVar1;
              if (uVar6 == 0xfffffff9) {
                uVar10 = (ulonglong)uVar8;
LAB_140001a68:
                FUN_140025810(aCStack_d0,pcVar12,uVar10,uVar14,uVar18,puVar11,param_7,param_8);
              }
              else {
                FUN_140025810(aCStack_d0,pcVar12,local_180,uVar14,uVar18,puVar11,param_7,param_8);
              }
            }
          }
          uVar8 = FUN_140010888(param_1[1],(int)param_1[2],(LPARAM)aCStack_d0,
                                (ulonglong)*(uint *)(param_1 + 4));
          uVar10 = (ulonglong)uVar8;
          iVar4 = *(int *)((longlong)param_1 + 0x24);
          if ((int)param_1[4] == iVar4) {
            uVar8 = iVar4 << 1;
            if (iVar4 == 0) {
              uVar8 = 0x10;
            }
            uVar18 = CONCAT44(0,uVar8);
            SVar17 = uVar18 * 0x14;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uVar18;
            if (SUB168(auVar5 * ZEXT816(0x14),8) != 0) {
              SVar17 = 0xffffffffffffffff;
            }
            puVar11 = (undefined8 *)thunk_FUN_140025780(SVar17);
            uVar10 = 0;
            if (puVar11 == (undefined8 *)0x0) goto LAB_140001b44;
            puVar16 = puVar11;
            if (uVar8 != 0) {
              do {
                *puVar16 = 0;
                puVar16[1] = 0;
                uVar18 = uVar18 - 1;
                *(undefined4 *)(puVar16 + 2) = 0;
                puVar16 = (undefined8 *)((longlong)puVar16 + 0x14);
              } while (uVar18 != 0);
            }
            thunk_FUN_140001000(puVar11,(undefined8 *)param_1[3],
                                (ulonglong)*(uint *)((longlong)param_1 + 0x24) * 0x14);
            uVar10 = thunk_FUN_1400257c0((LPVOID)param_1[3]);
            param_1[3] = (longlong)puVar11;
            *(uint *)((longlong)param_1 + 0x24) = uVar8;
          }
          puVar3 = (ulonglong *)(param_1[3] + (ulonglong)*(uint *)(param_1 + 4) * 0x14);
          puVar3[1] = uStack_1a8;
          *puVar3 = local_1b0;
          *(uint *)(puVar3 + 2) = local_1a0;
          *(int *)(param_1 + 4) = (int)param_1[4] + 1;
        }
LAB_140001b44:
        local_1d0 = local_1d0 + 1;
      } while (local_1d0 < uVar7);
    }
  }
  return uVar10;
}

