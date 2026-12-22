/*
 * FUN_1002487e at 1002487e
 * undefined __thiscall FUN_1002487e(void * this, int param_1, uint param_2, uint param_3, ushort * param_4, undefined4 param_5, undefined4 * param_6, byte param_7)
 * Address ranges: 1002487e-10024b6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002487e(void *this,int param_1,uint param_2,uint param_3,ushort *param_4,undefined4 param_5,
            undefined4 *param_6,byte param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined4 *puVar14;
  uint uVar15;
  ushort *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined1 (*pauVar19) [16];
  int local_10;
  int local_c;
  
  FUN_10020af0((int)this);
  if ((param_1 == 6) && (*(char *)(*(int *)((int)this + 0x1d58) + 0x13) == '\0')) {
    if (param_6 < (undefined4 *)0x3) {
      return;
    }
    param_6 = (undefined4 *)((int)param_6 + -2);
    param_1 = 0;
    if (param_6 != (undefined4 *)0x0) {
      while( true ) {
        iVar17 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
        if (0x1000U - iVar17 < 0x10) {
          FUN_10021b90(this,0,1,0);
          iVar17 = 0;
        }
        puVar14 = (undefined4 *)((0x1000U - iVar17) / 3);
        puVar18 = param_6;
        if (puVar14 <= param_6) {
          puVar18 = puVar14;
        }
        FUN_10020b30(this,4,param_2,*(int *)((int)this + 0x201c),*(int *)((int)this + 0x1d6c),
                     *(int *)((int)this + 0x534),*(uint *)((int)this + 0x4f0),0,
                     (undefined4 *)((int)puVar18 * 3),param_7);
        param_3 = 0;
        *(byte *)((int)this + 0x1d3f) =
             *(byte *)((int)this + 0x1d3f) |
             (*(uint *)((int)this + 0x21c8) & *(uint *)(param_2 + 0x10)) !=
             *(uint *)(param_2 + 0x10);
        *(undefined4 *)((int)this + 0x21c8) = *(undefined4 *)(param_2 + 0x10);
        *(undefined1 *)((int)this + 0x21cc) = 1;
        if (puVar18 != (undefined4 *)0x0) {
          do {
            uVar4 = param_4[param_1 + param_3 + 2];
            uVar5 = *param_4;
            **(uint **)((int)this + 100) = (uint)param_4[param_1 + param_3 + 1];
            *(uint *)(*(int *)((int)this + 100) + 4) = (uint)uVar4;
            *(uint *)(*(int *)((int)this + 100) + 8) = (uint)uVar5;
            *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
            param_3 = param_3 + 1;
          } while (param_3 < puVar18);
        }
        param_1 = param_1 + (int)puVar18;
        *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + (int)puVar18 * 3;
        param_6 = (undefined4 *)((int)param_6 - (int)puVar18);
        if (param_6 == (undefined4 *)0x0) break;
        FUN_10021fd0(this,param_2);
        *(undefined4 *)((int)this + 0x70) = param_5;
      }
      *(undefined4 *)((int)this + 0x70) = param_5;
    }
  }
  else {
    iVar17 = param_1 * 3;
    local_10 = 0;
    bVar1 = (&DAT_1005fd31)[iVar17];
    bVar2 = (&DAT_1005fd30)[iVar17];
    bVar3 = (&DAT_1005fd32)[iVar17];
    for (; (undefined4 *)(uint)bVar2 <= param_6;
        param_6 = (undefined4 *)((int)param_6 + ((uint)bVar3 - (int)puVar18))) {
      local_c = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
      if (0x1000U - local_c < 0x10) {
        FUN_10021b90(this,0,1,0);
        local_c = 0;
      }
      puVar14 = (undefined4 *)((0x1000 - (0x1000U - local_c) % (uint)bVar1) - local_c);
      puVar18 = param_6;
      if (puVar14 <= param_6) {
        puVar18 = puVar14;
      }
      FUN_10020b30(this,param_1,param_2,param_3,*(int *)((int)this + 0x1d6c),0,
                   *(uint *)(param_2 + 0xc),0,puVar18,param_7);
      puVar16 = param_4 + local_10;
      pauVar19 = *(undefined1 (**) [16])((int)this + 100);
      for (uVar15 = (uint)puVar18 >> 3; uVar15 != 0; uVar15 = uVar15 - 1) {
        uVar4 = *puVar16;
        puVar8 = puVar16 + 1;
        puVar9 = puVar16 + 2;
        puVar10 = puVar16 + 3;
        uVar5 = puVar16[4];
        uVar11 = puVar16[5];
        uVar12 = puVar16[6];
        uVar13 = puVar16[7];
        puVar16 = puVar16 + 8;
        auVar6._2_2_ = 0;
        auVar6._0_2_ = uVar4;
        auVar6._4_2_ = *puVar8;
        auVar6._6_2_ = 0;
        auVar6._8_2_ = *puVar9;
        auVar6._10_2_ = 0;
        auVar6._12_2_ = *puVar10;
        auVar6._14_2_ = 0;
        *pauVar19 = auVar6;
        auVar7._2_2_ = 0;
        auVar7._0_2_ = uVar5;
        auVar7._4_2_ = uVar11;
        auVar7._6_2_ = 0;
        auVar7._8_2_ = uVar12;
        auVar7._10_2_ = 0;
        auVar7._12_2_ = uVar13;
        auVar7._14_2_ = 0;
        pauVar19[1] = auVar7;
        pauVar19 = pauVar19 + 2;
      }
      for (uVar15 = (uint)puVar18 & 7; uVar15 != 0; uVar15 = uVar15 - 1) {
        *(uint *)*pauVar19 = (uint)*puVar16;
        pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
        puVar16 = puVar16 + 1;
      }
      if (param_1 == 6) {
        **(uint **)((int)this + 100) = (uint)*param_4;
      }
      *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + (int)puVar18;
      local_10 = (int)puVar18 + (local_10 - (uint)bVar3);
      *(int *)((int)this + 100) = *(int *)((int)this + 100) + (int)puVar18 * 4;
      *(byte *)((int)this + 0x1d3f) =
           *(byte *)((int)this + 0x1d3f) |
           (*(uint *)((int)this + 0x21c8) & *(uint *)(param_2 + 0x10)) != *(uint *)(param_2 + 0x10);
      *(undefined4 *)((int)this + 0x21c8) = *(undefined4 *)(param_2 + 0x10);
      *(undefined1 *)((int)this + 0x21cc) = 1;
      FUN_10021fd0(this,param_2);
      *(undefined4 *)((int)this + 0x70) = param_5;
    }
  }
  FUN_10021b90(this,0,0,0);
  *(undefined4 *)((int)this + 0x70) = 0;
  return;
}

