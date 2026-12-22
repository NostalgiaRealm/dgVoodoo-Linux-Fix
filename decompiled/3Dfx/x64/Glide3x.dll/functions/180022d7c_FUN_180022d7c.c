/*
 * FUN_180022d7c at 180022d7c
 * undefined8 __fastcall FUN_180022d7c(longlong * param_1, uint * param_2)
 * Address ranges: 180022d7c-180022fa4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180022d7c(longlong *param_1,uint *param_2)

{
  undefined8 *puVar1;
  uint *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 local_res8 [4];
  
  uVar10 = 0;
  uVar8 = 0;
  uVar11 = *(uint *)((longlong)param_1 + 0xc);
  uVar9 = (((ulonglong)(param_2[8] * 5) +
           ((ulonglong)(param_2[0xc] * 3) +
            ((ulonglong)(param_2[9] * 3) * 0x10 + (ulonglong)(param_2[4] * 3)) * 2 +
           (ulonglong)(param_2[0xb] * 5)) * 2) * 0x10 + (ulonglong)(param_2[10] * 9) +
          (ulonglong)(param_2[7] * 7)) * 0x400000 +
          (ulonglong)
          ((((((param_2[6] - 1) * 0x10 | param_2[5] - 1) << 3 | param_2[3]) << 3 | param_2[2]) << 3
           | param_2[1]) << 8 | *param_2);
  if (uVar11 != 0) {
    do {
      uVar7 = uVar11 + uVar10 >> 1;
      uVar8 = (ulonglong)uVar7;
      uVar3 = *(ulonglong *)(*param_1 + uVar8 * 0x48);
      if (uVar3 <= uVar9) {
        if (uVar9 <= uVar3) break;
        uVar10 = uVar7 + 1;
        uVar8 = (ulonglong)uVar10;
        uVar7 = uVar11;
      }
      uVar11 = uVar7;
    } while (uVar11 != uVar10);
  }
  if (((uint)uVar8 == *(uint *)((longlong)param_1 + 0xc)) ||
     (lVar4 = *param_1, *(ulonglong *)(lVar4 + uVar8 * 0x48) != uVar9)) {
    FUN_180022fa8(param_1,(uint)uVar8,uVar9,(undefined8 *)param_2);
  }
  else if (((((*param_2 != *(uint *)(lVar4 + 8 + uVar8 * 0x48)) ||
             (param_2[1] != *(uint *)(lVar4 + 0xc + uVar8 * 0x48))) ||
            (param_2[2] != *(uint *)(lVar4 + 0x10 + uVar8 * 0x48))) ||
           (((param_2[3] != *(uint *)(lVar4 + 0x14 + uVar8 * 0x48) ||
             (param_2[5] != *(uint *)(lVar4 + 0x1c + uVar8 * 0x48))) ||
            ((param_2[6] != *(uint *)(lVar4 + 0x20 + uVar8 * 0x48) ||
             ((param_2[4] != *(uint *)(lVar4 + 0x18 + uVar8 * 0x48) ||
              (param_2[7] != *(uint *)(lVar4 + 0x24 + uVar8 * 0x48))))))))) ||
          ((param_2[8] != *(uint *)(lVar4 + 0x28 + uVar8 * 0x48) ||
           ((((param_2[9] != *(uint *)(lVar4 + 0x2c + uVar8 * 0x48) ||
              (param_2[10] != *(uint *)(lVar4 + 0x30 + uVar8 * 0x48))) ||
             (param_2[0xc] != *(uint *)(lVar4 + 0x38 + uVar8 * 0x48))) ||
            (param_2[0xb] != *(uint *)(lVar4 + 0x34 + uVar8 * 0x48))))))) {
    FUN_18004dc80(param_1[2],*(uint *)(param_1 + 3),*(longlong **)(lVar4 + 0x40 + uVar8 * 0x48));
    local_res8[0] = 0;
    *(ulonglong *)(*param_1 + uVar8 * 0x48) = uVar9;
    lVar4 = *param_1;
    uVar6 = *(undefined8 *)(param_2 + 2);
    puVar1 = (undefined8 *)(lVar4 + 8 + uVar8 * 0x48);
    *puVar1 = *(undefined8 *)param_2;
    puVar1[1] = uVar6;
    uVar11 = param_2[5];
    uVar10 = param_2[6];
    uVar7 = param_2[7];
    puVar2 = (uint *)(lVar4 + 0x18 + uVar8 * 0x48);
    *puVar2 = param_2[4];
    puVar2[1] = uVar11;
    puVar2[2] = uVar10;
    puVar2[3] = uVar7;
    uVar11 = param_2[9];
    uVar10 = param_2[10];
    uVar7 = param_2[0xb];
    puVar2 = (uint *)(lVar4 + 0x28 + uVar8 * 0x48);
    *puVar2 = param_2[8];
    puVar2[1] = uVar11;
    puVar2[2] = uVar10;
    puVar2[3] = uVar7;
    *(uint *)(lVar4 + 0x38 + uVar8 * 0x48) = param_2[0xc];
    plVar5 = *(longlong **)((ulonglong)*(uint *)(param_1 + 3) * 0x18c0 + 0x6b0 + param_1[2]);
    (**(code **)(*plVar5 + 0xb8))(plVar5,param_2,local_res8);
    *(undefined8 *)(*param_1 + 0x40 + uVar8 * 0x48) = local_res8[0];
  }
  return *(undefined8 *)(*param_1 + 0x40 + uVar8 * 0x48);
}

