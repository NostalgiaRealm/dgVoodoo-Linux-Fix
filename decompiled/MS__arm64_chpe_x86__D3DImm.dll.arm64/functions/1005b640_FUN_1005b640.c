/*
 * FUN_1005b640 at 1005b640
 * undefined FUN_1005b640(void)
 * Address ranges: 1005b640-1005ba3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005b640(int param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,
                uint param_7,int param_8,char param_9)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint local_120;
  uint local_11c;
  uint *local_118;
  uint local_114;
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [4];
  int *local_108;
  int *local_100;
  undefined1 auStack_f8 [184];
  
  local_11c = param_7;
  iVar5 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar5 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_10c);
  iVar5 = -0x7ff8ffa9;
  if ((param_4 & 0xfffffbf2) != 0) goto LAB_1005b9fc;
  if (param_3 == 0) {
    if (((param_5 < *(uint *)(param_2 + 0x78)) && (param_5 + param_6 <= *(uint *)(param_2 + 0x78)))
       && ((*(char *)(param_2 + 0x134) == '\0' || (iVar5 = -0x7789f7f4, param_9 != '\0')))) {
      piVar1 = (int *)(param_2 + 0x1c);
      do {
        iVar5 = *piVar1;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar3) {
          *piVar1 = iVar5 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if ((iVar5 + 1 == 1) || (iVar5 = -0x7789fe52, *(int *)(param_2 + 0xc) != 0)) {
        iVar5 = 0;
        FUN_1009e3f0(&local_120);
        FUN_10008450(param_1,*(undefined4 *)(param_2 + 4),param_2 + 0x7c,
                     param_4 & 9 | (param_4 >> 7 & 8 | param_4 & 4) >> 1,param_5,param_6);
        do {
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        FUN_1009e4a0(&local_120);
      }
    }
    goto LAB_1005b9fc;
  }
  if ((((param_4 & 1) == 0) ||
      ((((param_8 != 0 && (param_9 != '\0' || param_8 != 1)) ||
        (*(uint *)(param_3 + 0x78) <= local_11c)) ||
       ((*(uint *)(param_3 + 0x78) < param_6 + local_11c || (*(uint *)(param_2 + 0x78) <= param_5)))
       ))) || (local_114 = param_5 + param_6, *(uint *)(param_2 + 0x78) < local_114))
  goto LAB_1005b9fc;
  iVar5 = -0x7789f800;
  if (((*(uint *)(param_3 + 0x7c) >> 1 & 1) == 0) ||
     (local_118 = (uint *)(param_2 + 0x7c), (*local_118 >> 2 & 1) == 0)) goto LAB_1005b9fc;
  FUN_100078c0(param_1,(uint *)(param_3 + 0x7c),*(undefined4 *)(param_3 + 4),auStack_f8);
  iVar5 = FUN_10054e90(param_1,auStack_f8,local_118,param_8);
  if ((iVar5 < 0) ||
     ((*(char *)(param_2 + 0x134) != '\0' && (iVar5 = -0x7789f7f4, param_9 == '\0'))))
  goto LAB_1005b9fc;
  local_100 = (int *)(param_2 + 0x1c);
  iVar5 = -0x7789fe52;
  do {
    iVar2 = *local_100;
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(local_100),0x10);
    if (bVar3) {
      *local_100 = iVar2 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if ((iVar2 + 1 == 1) || (*(int *)(param_2 + 0xc) != 0)) {
    local_108 = (int *)(param_3 + 0x1c);
    do {
      iVar2 = *local_108;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(local_108),0x10);
      if (bVar3) {
        *local_108 = iVar2 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (((iVar2 + 1 == 1) || (*(int *)(param_3 + 0xc) != 0)) &&
       (((~*(uint *)(param_2 + 0x70) & 1) != 0 || (iVar5 = -0x7ff8ffa9, (param_4 >> 2 & 1) == 0))))
    {
      if (param_9 != '\0') {
        if (*(char *)(*(int *)(param_1 + 0x151c) + 0xd0) == '\0') {
          iVar5 = -0x7789fcfb;
          goto LAB_1005b8e8;
        }
        FUN_10055140(param_1);
        cVar4 = FUN_10055620(param_1);
        if (cVar4 == '\0') {
          param_4 = param_4 & 0xfffffbff;
        }
      }
      iVar5 = 0;
      FUN_1009e3f0(auStack_110);
      local_120 = param_4 & 4;
      FUN_10007bb0(param_1,auStack_f8,*(undefined4 *)(param_2 + 4),local_118,
                   param_4 >> 8 & 4 | (uint)((param_4 & 4) != 0) << 1 | param_4 & 9,param_5,param_6,
                   local_11c,(byte)param_8 & 1);
      FUN_10012a40(param_2,*(int *)(param_2 + 0x88) * param_5,*(int *)(param_2 + 0x88) * local_114);
      if (local_120 != 0) {
        *(byte *)(param_2 + 0x136) =
             ~(byte)*(uint *)(param_2 + 0x70) & 1 | *(byte *)(param_2 + 0x136);
      }
      FUN_1009e4a0(auStack_110);
    }
LAB_1005b8e8:
    do {
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(local_108),0x10);
      if (bVar3) {
        *local_108 = *local_108 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  do {
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(local_100),0x10);
    if (bVar3) {
      *local_100 = *local_100 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
LAB_1005b9fc:
  FUN_1009e1e0(auStack_10c);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return iVar5;
}

