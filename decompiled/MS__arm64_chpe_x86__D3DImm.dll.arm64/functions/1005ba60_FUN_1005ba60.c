/*
 * FUN_1005ba60 at 1005ba60
 * undefined FUN_1005ba60(void)
 * Address ranges: 1005ba60-1005be0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005ba60(int param_1,int param_2,int *param_3,uint param_4,uint param_5,int param_6,
                undefined4 param_7,int param_8,char param_9)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_114 [4];
  int *local_110;
  undefined1 auStack_10c [12];
  int local_100;
  int iStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  longlong local_e0;
  ulonglong uStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  ulonglong local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  int iStack_a8;
  char acStack_a3 [99];
  
  iVar6 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar6 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_10c);
  iVar6 = -0x7ff8ffa9;
  if (((((param_4 & 0xfffffbf2) != 0) || ((param_4 & 1) == 0)) ||
      ((param_8 != 0 && (param_9 != '\0' || param_8 != 1)))) ||
     (((*(uint *)(param_2 + 0x78) <= param_5 || (*(uint *)(param_2 + 0x78) < param_5 + param_6)) ||
      ((*(char *)(param_2 + 0x134) != '\0' && (iVar6 = -0x7789f7f4, param_9 == '\0'))))))
  goto LAB_1005bdc8;
  local_110 = (int *)(param_2 + 0x1c);
  iVar6 = -0x7789fe52;
  do {
    iVar8 = *local_110;
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(local_110),0x10);
    if (bVar4) {
      *local_110 = iVar8 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar8 + 1 == 1) {
    iVar6 = -0x7789f800;
    if ((*param_3 != 0) && (puVar1 = (uint *)(param_2 + 0x7c), (*puVar1 >> 2 & 1) != 0)) {
      iVar6 = -0x7ff8ffa9;
      if ((((~*(uint *)(param_2 + 0x70) & 1) != 0) || ((param_4 >> 2 & 1) == 0)) &&
         ((param_3[2] != 0 || ((param_4 >> 10 & 1) == 0)))) {
        uStack_e8 = 0;
        uStack_f0 = 0;
        uStack_d0 = 0;
        _local_100 = CONCAT44(param_3[1],*param_3);
        uStack_f8 = 0x302;
        _iStack_a8 = 0;
        acStack_a3[0xb] = '\0';
        acStack_a3[0xc] = '\0';
        acStack_a3[0xd] = '\0';
        acStack_a3[0xe] = '\0';
        acStack_a3[0xf] = '\0';
        acStack_a3[0x10] = '\0';
        acStack_a3[0x11] = '\0';
        acStack_a3[0x12] = '\0';
        acStack_a3[3] = '\0';
        acStack_a3[4] = '\0';
        acStack_a3[5] = '\0';
        acStack_a3[6] = '\0';
        acStack_a3[7] = '\0';
        acStack_a3[8] = '\0';
        acStack_a3[9] = '\0';
        acStack_a3[10] = '\0';
        acStack_a3[0x1b] = '\0';
        acStack_a3[0x1c] = '\0';
        acStack_a3[0x1d] = '\0';
        acStack_a3[0x1e] = '\0';
        acStack_a3[0x1f] = '\0';
        acStack_a3[0x20] = '\0';
        acStack_a3[0x21] = '\0';
        acStack_a3[0x22] = '\0';
        acStack_a3[0x13] = '\0';
        acStack_a3[0x14] = '\0';
        acStack_a3[0x15] = '\0';
        acStack_a3[0x16] = '\0';
        acStack_a3[0x17] = '\0';
        acStack_a3[0x18] = '\0';
        acStack_a3[0x19] = '\0';
        acStack_a3[0x1a] = '\0';
        local_e0 = (ulonglong)(uint)param_3[2] << 0x20;
        uStack_d8 = (ulonglong)CONCAT24(0x302,param_3[3]);
        acStack_a3[0x2b] = '\0';
        acStack_a3[0x2c] = '\0';
        acStack_a3[0x2d] = '\0';
        acStack_a3[0x2e] = '\0';
        acStack_a3[0x2f] = '\0';
        acStack_a3[0x30] = '\0';
        acStack_a3[0x31] = '\0';
        acStack_a3[0x32] = '\0';
        acStack_a3[0x23] = '\0';
        acStack_a3[0x24] = '\0';
        acStack_a3[0x25] = '\0';
        acStack_a3[0x26] = '\0';
        acStack_a3[0x27] = '\0';
        acStack_a3[0x28] = '\0';
        acStack_a3[0x29] = '\0';
        acStack_a3[0x2a] = '\0';
        acStack_a3[0x3b] = '\0';
        acStack_a3[0x3c] = '\0';
        acStack_a3[0x3d] = '\0';
        acStack_a3[0x3e] = '\0';
        acStack_a3[0x3f] = '\0';
        acStack_a3[0x40] = '\0';
        acStack_a3[0x41] = '\0';
        acStack_a3[0x42] = '\0';
        acStack_a3[0x33] = '\0';
        acStack_a3[0x34] = '\0';
        acStack_a3[0x35] = '\0';
        acStack_a3[0x36] = '\0';
        acStack_a3[0x37] = '\0';
        acStack_a3[0x38] = '\0';
        acStack_a3[0x39] = '\0';
        acStack_a3[0x3a] = '\0';
        acStack_a3[0x4b] = '\0';
        acStack_a3[0x4c] = '\0';
        acStack_a3[0x4d] = '\0';
        acStack_a3[0x4e] = '\0';
        acStack_a3[0x4f] = '\0';
        acStack_a3[0x50] = '\0';
        acStack_a3[0x51] = '\0';
        acStack_a3[0x52] = '\0';
        acStack_a3[0x43] = '\0';
        acStack_a3[0x44] = '\0';
        acStack_a3[0x45] = '\0';
        acStack_a3[0x46] = '\0';
        acStack_a3[0x47] = '\0';
        acStack_a3[0x48] = '\0';
        acStack_a3[0x49] = '\0';
        acStack_a3[0x4a] = '\0';
        local_b0 = 0x404;
        iVar8 = 0;
        acStack_a3[0x53] = '\0';
        acStack_a3[0x54] = '\0';
        acStack_a3[0x55] = '\0';
        acStack_a3[0x56] = '\0';
        lStack_c8 = (ulonglong)(uint)param_3[4] << 0x20;
        local_c0 = (ulonglong)CONCAT24(0x404,param_3[5]);
        uStack_b8 = *(undefined8 *)(param_3 + 6);
        uVar7 = 0;
        iVar6 = 0;
        do {
          *(int *)((int)&local_b0 + iVar6 + 4) = param_3[uVar7 * 2 + 8];
          iVar2 = iVar8 + param_2;
          cVar5 = *(char *)(iVar2 + 0xc9);
          acStack_a3[iVar6] = cVar5;
          if (cVar5 == '\x01') {
            *(undefined1 *)(iVar2 + 0xcc) = 0;
          }
          else if (cVar5 == '\x02') {
            *(undefined1 *)(iVar2 + 0xcc) = 1;
          }
          else if (cVar5 == '\x03') {
            *(undefined1 *)(iVar2 + 0xcc) = 2;
          }
          else if (cVar5 == '\x04') {
            *(undefined1 *)(iVar2 + 0xcc) = 3;
          }
          iVar2 = uVar7 * 2;
          piVar3 = (int *)((int)&iStack_a8 + iVar6);
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0xc;
          iVar8 = iVar8 + 8;
          *piVar3 = param_3[iVar2 + 9];
        } while (uVar7 < 8);
        iVar6 = FUN_10054e90(param_1,&local_100,puVar1,param_8);
        if (-1 < iVar6) {
          if (param_9 != '\0') {
            if (*(char *)(*(int *)(param_1 + 0x151c) + 0xd0) == '\0') {
              iVar6 = -0x7789fcfb;
              goto LAB_1005bdac;
            }
            FUN_10055140(param_1);
            cVar5 = FUN_10055620(param_1);
            if (cVar5 == '\0') {
              param_4 = param_4 & 0xfffffbff;
            }
          }
          FUN_1009e3f0(auStack_114);
          FUN_10007bb0(param_1,&local_100,*(undefined4 *)(param_2 + 4),puVar1,
                       param_4 >> 8 & 4 | (uint)((param_4 & 4) != 0) << 1 | param_4 & 9,param_5,
                       param_6,param_7,(byte)param_8 & 1);
          if ((param_4 & 4) != 0) {
            *(byte *)(param_2 + 0x136) =
                 ~(byte)*(uint *)(param_2 + 0x70) & 1 | *(byte *)(param_2 + 0x136);
          }
          FUN_1009e4a0(auStack_114);
        }
      }
    }
  }
LAB_1005bdac:
  do {
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(local_110),0x10);
    if (bVar4) {
      *local_110 = *local_110 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
LAB_1005bdc8:
  FUN_1009e1e0(auStack_10c);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return iVar6;
}

