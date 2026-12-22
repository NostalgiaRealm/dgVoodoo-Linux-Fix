/*
 * FUN_1006a6b0 at 1006a6b0
 * undefined FUN_1006a6b0(void)
 * Address ranges: 1006a6b0-1006acab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006a6b0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,uint param_8,char param_9,undefined4 param_10,byte param_11,
                 undefined4 param_12,char param_13)

{
  longlong *plVar1;
  int *piVar2;
  uint *puVar3;
  bool bVar4;
  ulonglong uVar5;
  byte *pbVar6;
  uint uVar7;
  code *pcVar8;
  char cVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar17;
  undefined8 uVar18;
  int iVar19;
  uint uVar20;
  uint local_b0;
  undefined4 local_ac;
  int local_a8;
  int local_a4;
  undefined4 *local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int *local_90;
  int *local_8c;
  uint local_88;
  uint *local_84;
  uint *local_80;
  int *local_7c;
  int *local_78;
  uint *local_74;
  undefined4 *local_70;
  undefined8 local_68;
  longlong local_60;
  undefined4 local_58;
  longlong local_50;
  undefined4 local_48;
  
  local_98 = param_1 + 0xf000;
  local_b0 = param_1 + 0xc000;
  local_ac = param_6;
  local_a8 = param_3;
  local_a4 = param_5;
  local_9c = param_4;
  local_94 = param_7;
  FUN_10062cc0(param_1);
  iVar19 = local_9c;
  iVar17 = local_a4;
  local_68 = CONCAT44(local_68._4_4_,(int *)(param_1 + 0xf6b8));
  plVar1 = (longlong *)(*(int *)(*(int *)(param_1 + 0xf6b8) + 0x1344) + 0x908);
  lVar16 = *plVar1 + 1;
  *plVar1 = lVar16;
  *(longlong *)(param_1 + 0xfc30) = lVar16;
  if ((param_2 == 6) && (*(char *)(*(int *)(param_1 + 0xf6bc) + 0x13) == '\0')) {
    if (2 < param_8) {
      param_8 = param_8 - 2;
      iVar19 = 0;
      if (param_8 != 0) {
        local_a0 = (undefined4 *)(param_1 + 0x70);
        local_90 = (int *)(param_1 + 0x6c);
        local_84 = (uint *)(param_3 + 0x10);
        local_8c = (int *)(param_1 + 0x68);
        local_88 = (uint)param_11;
        local_80 = local_84;
        local_7c = local_90;
        local_78 = local_90;
        local_74 = local_84;
        local_70 = local_a0;
        while( true ) {
          iVar13 = *local_90 + *local_8c;
          if (0x1000U - iVar13 < 0x10) {
            FUN_10065560(param_1,0,1,0);
            iVar13 = 0;
          }
          uVar15 = (0x1000U - iVar13) / 3;
          if (param_8 < (0x1000U - iVar13) / 3) {
            uVar15 = param_8;
          }
          uVar7 = uVar15 * 3;
          if (local_9c == 0) {
            FUN_10062e00(param_1,4,local_a8);
          }
          else {
            FUN_10069060(param_1,4,local_9c + -0x18,*(undefined4 *)(param_1 + 0xfbc8),
                         *(undefined4 *)(param_1 + 0xf6d0),*(undefined4 *)(param_1 + 0x104c),
                         *(undefined4 *)(param_1 + 0x1008),0,uVar7);
          }
          *(byte *)(local_98 + 0x66f) =
               (*local_84 & (*(uint *)(param_1 + 0xfd90) ^ 0xffffffff)) != 0 |
               *(byte *)(local_98 + 0x66f);
          uVar14 = *local_80;
          *(undefined1 *)(local_98 + 0xd94) = 1;
          *(uint *)(param_1 + 0xfd90) = uVar14;
          if (uVar15 != 0) {
            piVar2 = (int *)(param_1 + 100);
            iVar13 = iVar19 + local_94;
            puVar3 = (uint *)*piVar2;
            uVar14 = 0;
            do {
              if (param_9 == '\0') {
                uVar20 = (uint)*(ushort *)(iVar17 + local_94 * 2);
                uVar11 = (uint)*(ushort *)(iVar17 + (iVar13 + uVar14) * 2 + 2);
                uVar12 = (uint)*(ushort *)(uVar14 * 2 + iVar13 * 2 + iVar17 + 4);
              }
              else {
                uVar20 = *(uint *)(iVar17 + local_94 * 4);
                uVar11 = *(uint *)(iVar17 + (iVar13 + uVar14) * 4 + 4);
                uVar12 = *(uint *)(uVar14 * 4 + iVar13 * 4 + iVar17 + 8);
              }
              *puVar3 = uVar11;
              uVar14 = uVar14 + 1;
              *(uint *)(*piVar2 + 4) = uVar12;
              *(uint *)(*piVar2 + 8) = uVar20;
              puVar3 = (uint *)(*piVar2 + 0xc);
              *piVar2 = (int)puVar3;
              local_b0 = uVar7;
              local_a4 = iVar19;
            } while (uVar14 < uVar15);
          }
          param_8 = param_8 - uVar15;
          *local_78 = *local_7c + uVar7;
          if (param_8 == 0) break;
          iVar19 = uVar15 + iVar19;
          local_b0 = *local_74;
          uVar15 = (local_b0 & 0xaaaaaaaa) >> 1 | (local_b0 & 0x55555555) << 1;
          uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
          uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
          uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
          lVar16 = LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10);
          uVar15 = (uint)lVar16;
          if ((1 - (uVar15 >> 5) & 0xff) != 0) {
            pbVar6 = (byte *)((int)&local_b0 + ((int)uVar15 >> 3));
            *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar15 & 7)) ^ 0xff);
            while( true ) {
              iVar13 = *(int *)(param_1 + (int)lVar16 * 4 + 0xfbd0);
              if (iVar13 != 0) {
                piVar2 = (int *)(iVar13 + 0x30);
                do {
                  cVar9 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
                  if (bVar4) {
                    *piVar2 = *piVar2 + 1;
                    cVar9 = ExclusiveMonitorsStatus();
                  }
                } while (cVar9 != '\0');
                DataMemoryBarrier(2,3);
              }
              uVar15 = (local_b0 & 0xaaaaaaaa) >> 1 | (local_b0 & 0x55555555) << 1;
              uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
              uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
              uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
              lVar16 = LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10);
              uVar15 = (uint)lVar16;
              if ((1 - (uVar15 >> 5) & 0xff) == 0) break;
              pbVar6 = (byte *)((int)&local_b0 + ((int)uVar15 >> 3));
              *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar15 & 7)) ^ 0xff);
            }
          }
          *local_a0 = local_ac;
        }
        *local_70 = local_ac;
      }
      FUN_10065560(param_1,0,0,0);
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
  }
  else if (*(int *)(local_b0 + 0x3bcc) != 0) {
    if (local_9c == 0) {
      FUN_10062e00(param_1,param_2,local_a8);
      iVar17 = 1;
    }
    else {
      FUN_10069060(param_1,param_2,local_9c + -0x18,*(undefined4 *)(local_b0 + 0x3bc8),
                   *(int *)(local_b0 + 0x3bcc),*(undefined4 *)(param_1 + 0x104c),
                   *(undefined4 *)(param_1 + 0x1008),0,0);
      iVar17 = *(int *)(iVar19 + 0x2c);
      if (iVar17 == 0) {
        iVar17 = 1;
      }
    }
    *(byte *)(local_98 + 0x66f) =
         (*(uint *)(local_a8 + 0x10) & (*(uint *)(local_b0 + 0x3d90) ^ 0xffffffff)) != 0 |
         *(byte *)(local_98 + 0x66f);
    *(uint *)(local_b0 + 0x3d90) = *(uint *)(local_a8 + 0x10);
    *(undefined1 *)(local_98 + 0xd94) = 1;
    cVar9 = FUN_1005f5b0(param_1);
    if (cVar9 != '\0' && local_94 != -1) {
      FUN_10134e20(*(undefined4 *)(*(int *)(param_1 + 0xf6b8) + 0x1344),param_8,iVar17,local_94,
                   local_ac,0);
    }
    FUN_101323a0(*(int *)(*(int *)(param_1 + 0xf6b8) + 0x1344) + 4,0);
  }
  if (param_13 != '\0') {
    uVar18 = *(undefined8 *)(param_1 + 0xfc30);
    iVar17 = *(int *)(*(int *)local_68 + 0x1344);
    FUN_10131620(iVar17);
    FUN_10131708(iVar17);
    pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar15 = *(uint *)(iVar17 + 0x910);
    uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_50 = (*extraout_w11)(uVar10);
    uVar5 = ((ulonglong)uVar15 & 0x1fffffff) * 8;
    local_48 = (undefined4)uVar18;
    local_60 = local_50 + (uVar5 | 4);
    local_58 = (undefined4)((ulonglong)uVar18 >> 0x20);
    local_50 = local_50 + uVar5;
    local_68 = 0x200000002;
    uVar10 = (*pcVar8)();
    (*extraout_w11_00)(uVar10,2,&local_60,&local_68);
  }
  return;
}

