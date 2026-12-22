/*
 * FUN_1001937a at 1001937a
 * undefined __thiscall FUN_1001937a(void * this, int param_1, uint param_2, int param_3, ushort * param_4, undefined4 param_5, uint param_6, byte param_7)
 * Address ranges: 1001937a-10019619
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1001937a(void *this,int param_1,uint param_2,int param_3,ushort *param_4,undefined4 param_5,
            uint param_6,byte param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ushort *puVar18;
  int iVar19;
  undefined1 (*pauVar20) [16];
  uint uVar21;
  int local_c;
  
  if (*(int **)((int)this + 0x1e58) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1e58) + 4))
              (*(undefined4 *)((int)this + 0x1e6c),*(undefined4 *)((int)this + 0x1e7c),0);
  }
  if (*(int **)((int)this + 0x1e68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1e68) + 4))
              (*(undefined4 *)((int)this + 0x1e8c),*(undefined4 *)((int)this + 0x1e90),0);
  }
  FUN_10017490(this,0,0,0);
  iVar6 = *(int *)(param_3 + 0xc);
  iVar16 = *(int *)(param_2 + 0xc);
  if (param_1 == 6) {
    if (param_6 < 3) {
      return;
    }
    param_3 = 0;
    for (uVar21 = param_6 - 2; uVar21 != 0; uVar21 = uVar21 - uVar17) {
      iVar19 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
      if (0x1000U - iVar19 < 0x10) {
        FUN_10017490(this,0,1,0);
        iVar19 = 0;
      }
      uVar15 = (0x1000U - iVar19) / 3;
      uVar17 = uVar21;
      if (uVar15 <= uVar21) {
        uVar17 = uVar15;
      }
      FUN_100178c0(this,4,param_2,iVar6,*(int *)((int)this + 0x1d70),0,iVar16,0,uVar17 * 3,param_7);
      param_6 = 0;
      if (uVar17 != 0) {
        do {
          uVar4 = param_4[param_3 + param_6 + 2];
          uVar5 = *param_4;
          **(uint **)((int)this + 100) = (uint)param_4[param_3 + param_6 + 1];
          *(uint *)(*(int *)((int)this + 100) + 4) = (uint)uVar4;
          *(uint *)(*(int *)((int)this + 100) + 8) = (uint)uVar5;
          *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
          param_6 = param_6 + 1;
        } while (param_6 < uVar17);
      }
      *(uint *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar17 * 3;
      param_3 = param_3 + uVar17;
      *(undefined4 *)((int)this + 0x70) = param_5;
    }
  }
  else {
    iVar16 = param_1 * 3;
    bVar1 = (&DAT_1005f9a5)[iVar16];
    bVar2 = (&DAT_1005f9a4)[iVar16];
    bVar3 = (&DAT_1005f9a6)[iVar16];
    local_c = 0;
    for (; bVar2 <= param_6; param_6 = param_6 + (bVar3 - uVar21)) {
      iVar16 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
      if (0x1000U - iVar16 < 0x10) {
        FUN_10017490(this,0,1,0);
        iVar16 = 0;
      }
      uVar17 = (0x1000 - (0x1000U - iVar16) % (uint)bVar1) - iVar16;
      uVar21 = param_6;
      if (uVar17 <= param_6) {
        uVar21 = uVar17;
      }
      FUN_100178c0(this,param_1,param_2,iVar6,*(int *)((int)this + 0x1d70),0,*(int *)(param_2 + 0xc)
                   ,0,uVar21,param_7);
      puVar18 = param_4 + local_c;
      pauVar20 = *(undefined1 (**) [16])((int)this + 100);
      for (uVar17 = uVar21 >> 3; uVar17 != 0; uVar17 = uVar17 - 1) {
        uVar4 = *puVar18;
        puVar9 = puVar18 + 1;
        puVar10 = puVar18 + 2;
        puVar11 = puVar18 + 3;
        uVar5 = puVar18[4];
        uVar12 = puVar18[5];
        uVar13 = puVar18[6];
        uVar14 = puVar18[7];
        puVar18 = puVar18 + 8;
        auVar7._2_2_ = 0;
        auVar7._0_2_ = uVar4;
        auVar7._4_2_ = *puVar9;
        auVar7._6_2_ = 0;
        auVar7._8_2_ = *puVar10;
        auVar7._10_2_ = 0;
        auVar7._12_2_ = *puVar11;
        auVar7._14_2_ = 0;
        *pauVar20 = auVar7;
        auVar8._2_2_ = 0;
        auVar8._0_2_ = uVar5;
        auVar8._4_2_ = uVar12;
        auVar8._6_2_ = 0;
        auVar8._8_2_ = uVar13;
        auVar8._10_2_ = 0;
        auVar8._12_2_ = uVar14;
        auVar8._14_2_ = 0;
        pauVar20[1] = auVar8;
        pauVar20 = pauVar20 + 2;
      }
      for (uVar17 = uVar21 & 7; uVar17 != 0; uVar17 = uVar17 - 1) {
        *(uint *)*pauVar20 = (uint)*puVar18;
        pauVar20 = (undefined1 (*) [16])(*pauVar20 + 4);
        puVar18 = puVar18 + 1;
      }
      *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar21;
      local_c = local_c + (uVar21 - bVar3);
      *(uint *)((int)this + 100) = *(int *)((int)this + 100) + uVar21 * 4;
      *(undefined4 *)((int)this + 0x70) = param_5;
    }
  }
  FUN_10017490(this,0,0,0);
  *(undefined4 *)((int)this + 0x70) = 0;
  return;
}

