/*
 * FUN_18003f9f8 at 18003f9f8
 * undefined __cdecl FUN_18003f9f8(longlong param_1, int * param_2, longlong * param_3, ushort param_4)
 * Address ranges: 18003f9f8-18003fcb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003f9f8(longlong param_1,int *param_2,longlong *param_3,ushort param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  ulonglong extraout_x12;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined1 auVar13 [12];
  
  uVar6 = (uint)(*(int *)(param_1 + 0x74) != 0) * 4;
  uVar12 = (ulonglong)uVar6;
  if (((*(int *)(&DAT_18006beb0 + uVar12 * 4) != 0xff) ||
      (*(int *)(&DAT_18006beb0 + (ulonglong)(uVar6 + 1) * 4) != 0xff)) ||
     (*(int *)(&DAT_18006beb0 + (ulonglong)(uVar6 + 2) * 4) != 0xff)) {
    uVar8 = FUN_18003c960(param_2,(uint)param_4,0,0,0,0,7,param_3);
    uVar11 = (ulonglong)(ushort)uVar8;
    if (((uVar8 & 0xf0) != 0x80) && ((uVar8 & 0xf0) != 0xf0)) {
      uVar8 = FUN_18003c810((longlong)param_2,0,0,0,0,7,0);
      uVar11 = (ulonglong)(ushort)uVar8;
    }
    uVar10 = (uint)uVar11;
    FUN_18003e0e8(param_2,param_3,(uint)param_4,0xa4,uVar10,uVar10,7,1);
    auVar13 = FUN_18003c3f8((longlong)param_2,uVar10,7);
    uVar8 = FUN_18003c928(auVar13._0_8_,auVar13._8_4_,0xa4);
    FUN_18003c4d8(param_2,0,uVar10,(byte)uVar8,0,0);
    uVar8 = 0;
    if ((uVar10 & 0xf0) == 0x80) {
      uVar8 = (uint)param_2[(uVar11 & 0xf) + 0x26] >> 0x12 & 3;
    }
    bVar7 = uVar8 == 0;
    iVar2 = 0;
    if (bVar7) {
      iVar2 = *(int *)(&DAT_18006beb0 + uVar12 * 4);
    }
    if (bVar7) {
      uVar12 = (ulonglong)(uVar6 + 1);
    }
    iVar3 = *(int *)(&DAT_18006beb0 + uVar12 * 4);
    uVar12 = (ulonglong)(uVar6 + 1);
    if (bVar7) {
      uVar12 = (ulonglong)(uVar6 + 2);
    }
    puVar1 = (uint *)(param_2 + 0x5f);
    iVar4 = *(int *)(&DAT_18006beb0 + uVar12 * 4);
    iVar5 = *(int *)(&DAT_18006beb0 + (ulonglong)(uVar6 + 2) * 4);
    param_2[0x61] = iVar2;
    param_2[0x62] = iVar3;
    if (bVar7) {
      iVar5 = 0;
    }
    param_2[99] = iVar4;
    param_2[100] = iVar5;
    puVar1[0] = 5;
    puVar1[1] = 0x4e46;
    FUN_180057740(param_3,(param_2[0x4f] + param_2[0x57]) * 0x1000000 + 0x6000000U & 0x7f000000 | 1,
                  (uint *)(param_2 + 0x4f),(uint *)(param_2 + 0x57),puVar1,(uint *)0x0);
    FUN_180057740(param_3,(param_2[0x57] + param_2[0x4f]) * 0x1000000 + 0x1000000U & 0x7f000000 |
                          0x56,(uint *)(param_2 + 0x4f),(uint *)(param_2 + 0x57),(uint *)0x0,
                  (uint *)0x0);
    piVar9 = (int *)FUN_18003c3f8((longlong)param_2,0x70,7);
    FUN_18003c4d8(piVar9,0,uVar10,0xa4,0,0);
    puVar1[0] = 5;
    puVar1[1] = 0x4006;
    param_2[99] = 0x3b808081;
    param_2[100] = 0x3b808081;
    param_2[0x61] = 0x3b808081;
    param_2[0x62] = 0x3b808081;
    FUN_180057740(param_3,(param_2[0x4f] + param_2[0x57]) * 0x1000000 + 0x6000000U & 0x7f000000 |
                          0x2038,(uint *)(param_2 + 0x4f),(uint *)(param_2 + 0x57),puVar1,
                  (uint *)0x0);
    if (uVar10 != param_4 && (uVar10 & 0xf0) == 0x80) {
      FUN_180056720((longlong)param_2,param_2[(ulonglong)(uVar10 & 0xf) + 0x26]);
      param_2[(extraout_x12 & 0xffffffff) + 0x26] = 0;
    }
  }
  return;
}

