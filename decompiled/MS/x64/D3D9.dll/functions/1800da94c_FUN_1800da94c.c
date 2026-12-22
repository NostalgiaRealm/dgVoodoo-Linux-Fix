/*
 * FUN_1800da94c at 1800da94c
 * undefined8 __fastcall FUN_1800da94c(longlong * param_1, int * param_2)
 * Address ranges: 1800da94c-1800dacb1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800da94c(longlong *param_1,int *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 local_res8 [4];
  
  uVar6 = 0;
  uVar9 = 0;
  uVar10 = *(uint *)((longlong)param_1 + 0xc);
  uVar8 = (((((((ulonglong)(param_2[0x20] & 7) << 5 | (ulonglong)(uint)param_2[0x1f] & 0x1f) << 5 |
              (ulonglong)(uint)param_2[0x1e] & 0x1f) << 3 | (ulonglong)(param_2[0x1d] & 7)) << 5 |
            (ulonglong)(uint)param_2[0x1c] & 0x1f) << 5 | (ulonglong)(uint)param_2[0x1b] & 0x1f) <<
           0x20 | (ulonglong)
                  ((((((param_2[0x18] & 7U) << 5 | param_2[0x17] & 0x1fU) << 5 |
                     param_2[0x16] & 0x1fU) << 3 | param_2[0x15] & 7U) << 5 | param_2[0x14] & 0x1fU)
                  << 5) | (ulonglong)(uint)param_2[0x13] & 0x1f) +
          (((((((ulonglong)(param_2[0x10] & 7) << 5 | (ulonglong)(uint)param_2[0xf] & 0x1f) << 5 |
              (ulonglong)(uint)param_2[0xe] & 0x1f) << 3 | (ulonglong)(param_2[0xd] & 7)) << 5 |
            (ulonglong)(uint)param_2[0xc] & 0x1f) << 5 | (ulonglong)(uint)param_2[0xb] & 0x1f) <<
           0x20 | (ulonglong)
                  ((((((param_2[8] & 7U) << 5 | param_2[7] & 0x1fU) << 5 | param_2[6] & 0x1fU) << 3
                    | param_2[5] & 7U) << 5 | param_2[4] & 0x1fU) << 5) |
          (ulonglong)(uint)param_2[3] & 0x1f) +
          (((((ulonglong)(*(byte *)(param_2 + 0x21) & 0xf) << 4 |
             (ulonglong)(*(byte *)(param_2 + 0x19) & 0xf)) << 4 |
            (ulonglong)(*(byte *)(param_2 + 0x11) & 0xf)) << 4 |
           (ulonglong)(*(byte *)(param_2 + 9) & 0xf)) << 0x22 |
           (ulonglong)(-(uint)(param_2[0x1a] != 0) & 0x20) |
           (ulonglong)(-(uint)(param_2[0x12] != 0) & 0x10) |
           (ulonglong)(-(uint)(param_2[10] != 0) & 8) | (ulonglong)(-(uint)(param_2[2] != 0) & 4) |
           (ulonglong)(*param_2 != 0) | (ulonglong)(-(uint)(param_2[1] != 0) & 2));
  if (uVar10 != 0) {
    do {
      uVar6 = uVar10 + uVar9 >> 1;
      uVar1 = *(ulonglong *)(*param_1 + (ulonglong)uVar6 * 0x118);
      uVar4 = uVar6;
      if (uVar1 <= uVar8) {
        if (uVar8 <= uVar1) break;
        uVar9 = uVar6 + 1;
        uVar4 = uVar10;
        uVar6 = uVar9;
      }
      uVar10 = uVar4;
    } while (uVar10 != uVar9);
  }
  if (uVar6 != *(uint *)((longlong)param_1 + 0xc)) {
    lVar2 = *param_1;
    lVar7 = (ulonglong)uVar6 * 0x118;
    if (*(ulonglong *)(lVar7 + lVar2) == uVar8) {
      if ((((*param_2 != *(int *)(lVar7 + 8 + lVar2)) ||
           (param_2[1] != *(int *)(lVar7 + 0xc + lVar2))) ||
          (iVar5 = FUN_1800fa668((byte *)(param_2 + 2),(byte *)(lVar2 + 0x10 + lVar7),0x20),
          iVar5 != 0)) ||
         (((iVar5 = FUN_1800fa668((byte *)(param_2 + 10),(byte *)(lVar2 + 0x30 + lVar7),0x20),
           iVar5 != 0 ||
           (iVar5 = FUN_1800fa668((byte *)(param_2 + 0x12),(byte *)(lVar2 + 0x50 + lVar7),0x20),
           iVar5 != 0)) ||
          (iVar5 = FUN_1800fa668((byte *)(param_2 + 0x1a),(byte *)(lVar2 + 0x70 + lVar7),0x20),
          iVar5 != 0)))) {
        (**(code **)(**(longlong **)(lVar7 + 0x110 + lVar2) + 0x10))();
        *(ulonglong *)(lVar7 + *param_1) = uVar8;
        FUN_1800fa6b0((undefined8 *)(*param_1 + 8 + lVar7),(undefined8 *)param_2,0x108);
        local_res8[0] = 0;
        plVar3 = *(longlong **)((ulonglong)*(uint *)(param_1 + 3) * 0x18c0 + 0x6b0 + param_1[2]);
        (**(code **)(*plVar3 + 0xa0))(plVar3,param_2,local_res8);
        *(undefined8 *)(lVar7 + 0x110 + *param_1) = local_res8[0];
      }
      goto LAB_1800dac8f;
    }
  }
  FUN_1800dacb4(param_1,uVar6,uVar8,(undefined8 *)param_2);
LAB_1800dac8f:
  return *(undefined8 *)((ulonglong)uVar6 * 0x118 + 0x110 + *param_1);
}

