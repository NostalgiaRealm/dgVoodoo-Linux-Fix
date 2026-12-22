/*
 * FUN_10058608 at 10058608
 * undefined FUN_10058608(void)
 * Address ranges: 10058608-10058bd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058608(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,uint param_8,char param_9,undefined4 param_10,byte param_11,
                 undefined4 param_12,char param_13)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  bool bVar6;
  ulonglong uVar7;
  byte *pbVar8;
  code *pcVar9;
  char cVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar18;
  undefined8 uVar19;
  int iVar20;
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
  
  local_98 = param_1 + 0xd000;
  local_b0 = param_1 + 0xc000;
  local_ac = param_6;
  local_a8 = param_3;
  local_a4 = param_5;
  local_9c = param_4;
  local_94 = param_7;
  FUN_10052350(param_1);
  iVar5 = local_a4;
  local_68 = CONCAT44(local_68._4_4_,(int *)(param_1 + 0xd9b8));
  plVar1 = (longlong *)(*(int *)(*(int *)(param_1 + 0xd9b8) + 0x1344) + 0x908);
  lVar17 = *plVar1 + 1;
  *plVar1 = lVar17;
  *(longlong *)(param_1 + 0xdcf0) = lVar17;
  if ((param_2 == 6) && (*(char *)(*(int *)(param_1 + 0xd9bc) + 0x13) == '\0')) {
    if (2 < param_8) {
      param_8 = param_8 - 2;
      iVar20 = 0;
      if (param_8 != 0) {
        local_90 = (int *)(param_1 + 0x6c);
        local_84 = (uint *)(param_3 + 0x10);
        local_a0 = (undefined4 *)(param_1 + 0x70);
        local_8c = (int *)(param_1 + 0x68);
        local_88 = (uint)param_11;
        local_80 = local_84;
        local_7c = local_90;
        local_78 = local_90;
        local_74 = local_84;
        local_70 = local_a0;
        while( true ) {
          iVar14 = *local_90 + *local_8c;
          if (0x1000U - iVar14 < 0x10) {
            FUN_10054900(param_1,0,1,0);
            iVar14 = 0;
          }
          uVar16 = (0x1000U - iVar14) / 3;
          if (param_8 < (0x1000U - iVar14) / 3) {
            uVar16 = param_8;
          }
          iVar14 = uVar16 * 3;
          if (local_9c == 0) {
            FUN_100523f0(param_1,4,local_a8);
          }
          else {
            FUN_10057298(param_1,4,local_9c + -0x18,*(undefined4 *)(param_1 + 0xdc90),
                         *(undefined4 *)(param_1 + 0xd9d0),*(undefined4 *)(param_1 + 0x72c),
                         *(undefined4 *)(param_1 + 0x6e8),0,iVar14);
          }
          *(byte *)(local_98 + 0x97f) =
               (*local_84 & (*(uint *)(param_1 + 0xde50) ^ 0xffffffff)) != 0 |
               *(byte *)(local_98 + 0x97f);
          uVar15 = *local_80;
          *(undefined1 *)(local_98 + 0xe54) = 1;
          *(uint *)(param_1 + 0xde50) = uVar15;
          if (uVar16 != 0) {
            piVar2 = (int *)(param_1 + 100);
            iVar3 = iVar20 + local_94;
            puVar4 = (uint *)*piVar2;
            uVar15 = 0;
            do {
              if (param_9 == '\0') {
                uVar18 = (uint)*(ushort *)(iVar5 + local_94 * 2);
                uVar12 = (uint)*(ushort *)(iVar5 + (iVar3 + uVar15) * 2 + 2);
                uVar13 = (uint)*(ushort *)(uVar15 * 2 + iVar3 * 2 + iVar5 + 4);
              }
              else {
                uVar18 = *(uint *)(iVar5 + local_94 * 4);
                uVar12 = *(uint *)(iVar5 + (iVar3 + uVar15) * 4 + 4);
                uVar13 = *(uint *)(uVar15 * 4 + iVar3 * 4 + iVar5 + 8);
              }
              *puVar4 = uVar12;
              uVar15 = uVar15 + 1;
              *(uint *)(*piVar2 + 4) = uVar13;
              *(uint *)(*piVar2 + 8) = uVar18;
              puVar4 = (uint *)(*piVar2 + 0xc);
              *piVar2 = (int)puVar4;
              local_a4 = iVar14;
            } while (uVar15 < uVar16);
          }
          param_8 = param_8 - uVar16;
          *local_78 = *local_7c + iVar14;
          if (param_8 == 0) break;
          iVar20 = uVar16 + iVar20;
          local_b0 = *local_74;
          uVar16 = (local_b0 & 0xaaaaaaaa) >> 1 | (local_b0 & 0x55555555) << 1;
          uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
          uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
          uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
          lVar17 = LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10);
          uVar16 = (uint)lVar17;
          if ((1 - (uVar16 >> 5) & 0xff) != 0) {
            pbVar8 = (byte *)((int)&local_b0 + ((int)uVar16 >> 3));
            *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
            while( true ) {
              iVar14 = *(int *)(param_1 + (int)lVar17 * 4 + 0xdc98);
              if (iVar14 != 0) {
                piVar2 = (int *)(iVar14 + 0x30);
                do {
                  cVar10 = '\x01';
                  bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
                  if (bVar6) {
                    *piVar2 = *piVar2 + 1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
                DataMemoryBarrier(2,3);
              }
              uVar16 = (local_b0 & 0xaaaaaaaa) >> 1 | (local_b0 & 0x55555555) << 1;
              uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
              uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
              uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
              lVar17 = LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10);
              uVar16 = (uint)lVar17;
              if ((1 - (uVar16 >> 5) & 0xff) == 0) break;
              pbVar8 = (byte *)((int)&local_b0 + ((int)uVar16 >> 3));
              *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
            }
          }
          *local_a0 = local_ac;
        }
        *local_70 = local_ac;
      }
      FUN_10054900(param_1,0,0,0);
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
  }
  else if (*(int *)(local_b0 + 0x1c94) != 0) {
    if (local_9c == 0) {
      FUN_100523f0(param_1,param_2,local_a8);
    }
    else {
      FUN_10057298(param_1,param_2,local_9c + -0x18,*(undefined4 *)(local_b0 + 0x1c90),
                   *(int *)(local_b0 + 0x1c94),*(undefined4 *)(param_1 + 0x72c),
                   *(undefined4 *)(param_1 + 0x6e8),0,0);
    }
    *(byte *)(local_98 + 0x97f) =
         (*(uint *)(local_a8 + 0x10) & (*(uint *)(local_b0 + 0x1e50) ^ 0xffffffff)) != 0 |
         *(byte *)(local_98 + 0x97f);
    *(uint *)(local_b0 + 0x1e50) = *(uint *)(local_a8 + 0x10);
    *(undefined1 *)(local_98 + 0xe54) = 1;
    cVar10 = FUN_1004e5d0(param_1);
    if (cVar10 != '\0' && local_94 != -1) {
      FUN_100fdce0(*(undefined4 *)(*(int *)(param_1 + 0xd9b8) + 0x1344),param_8,1,local_94,local_ac,
                   0);
    }
    FUN_100fb260(*(int *)(*(int *)(param_1 + 0xd9b8) + 0x1344) + 4,0);
  }
  if (param_13 != '\0') {
    uVar19 = *(undefined8 *)(param_1 + 0xdcf0);
    iVar5 = *(int *)(*(int *)local_68 + 0x1344);
    FUN_100fa4e0(iVar5);
    FUN_100fa5c8(iVar5);
    pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar16 = *(uint *)(iVar5 + 0x910);
    uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_50 = (*extraout_w11)(uVar11);
    uVar7 = ((ulonglong)uVar16 & 0x1fffffff) * 8;
    local_48 = (undefined4)uVar19;
    local_60 = local_50 + (uVar7 | 4);
    local_58 = (undefined4)((ulonglong)uVar19 >> 0x20);
    local_50 = local_50 + uVar7;
    local_68 = 0x200000002;
    uVar11 = (*pcVar9)();
    (*extraout_w11_00)(uVar11,2,&local_60,&local_68);
  }
  return;
}

