/*
 * FUN_180054990 at 180054990
 * undefined8 __fastcall FUN_180054990(longlong * param_1, uint * param_2)
 * Address ranges: 180054990-180054b4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180054990(longlong *param_1,uint *param_2)

{
  undefined8 *puVar1;
  uint *puVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  undefined8 local_res8;
  
  if (0xff < *(uint *)((longlong)param_1 + 0xc)) {
    FUN_180055048(param_1,(uint *)(*param_1 + 8 +
                                  (ulonglong)(*(uint *)((longlong)param_1 + 0xc) - 1) * 0x38));
  }
  uVar13 = *(uint *)((longlong)param_1 + 0xc);
  uVar12 = 0;
  uVar9 = 0;
  uVar10 = ((ulonglong)((*param_2 & 3) << 2) | -(ulonglong)(param_2[9] != 0) & 0x100 |
            (ulonglong)(-(uint)(param_2[8] != 0) & 0x80) |
            (ulonglong)(-(uint)(param_2[6] != 0) & 0x40) |
            (ulonglong)(-(uint)(param_2[7] != 0) & 0x20) |
            (ulonglong)(-(uint)(param_2[2] != 0) & 0x10) | (ulonglong)(param_2[1] & 3)) ^
           (ulonglong)param_2[5] | ((ulonglong)param_2[4] ^ (longlong)(int)param_2[3]) << 0x20;
  if (uVar13 != 0) {
    do {
      uVar9 = uVar13 + uVar12 >> 1;
      uVar3 = *(ulonglong *)(*param_1 + (ulonglong)uVar9 * 0x38);
      uVar6 = uVar9;
      if (uVar3 <= uVar10) {
        if (uVar10 <= uVar3) break;
        uVar12 = uVar9 + 1;
        uVar6 = uVar13;
        uVar9 = uVar12;
      }
      uVar13 = uVar6;
    } while (uVar13 != uVar12);
  }
  if (uVar9 != *(uint *)((longlong)param_1 + 0xc)) {
    lVar8 = *param_1;
    lVar11 = (ulonglong)uVar9 * 0x38;
    if (*(ulonglong *)(lVar11 + lVar8) == uVar10) {
      lVar7 = FUN_180054b50(lVar8,param_2,(uint *)(lVar8 + 8 + lVar11));
      if ((char)lVar7 != '\0') {
        FUN_180054bb0((longlong)param_1,*(longlong **)(lVar11 + 0x30 + lVar8));
        local_res8 = 0;
        *(ulonglong *)(lVar11 + *param_1) = uVar10;
        lVar8 = *param_1;
        uVar5 = *(undefined8 *)(param_2 + 2);
        puVar1 = (undefined8 *)(lVar11 + 8 + lVar8);
        *puVar1 = *(undefined8 *)param_2;
        puVar1[1] = uVar5;
        uVar12 = param_2[5];
        uVar13 = param_2[6];
        uVar6 = param_2[7];
        puVar2 = (uint *)(lVar11 + 0x18 + lVar8);
        *puVar2 = param_2[4];
        puVar2[1] = uVar12;
        puVar2[2] = uVar13;
        puVar2[3] = uVar6;
        *(undefined8 *)(lVar11 + 0x28 + lVar8) = *(undefined8 *)(param_2 + 8);
        plVar4 = *(longlong **)((ulonglong)*(uint *)(param_1 + 3) * 0x18c0 + 0x6b0 + param_1[2]);
        (**(code **)(*plVar4 + 0xb0))(plVar4,param_2,&local_res8);
        *(undefined8 *)(lVar11 + 0x30 + *param_1) = local_res8;
      }
      goto LAB_180054b35;
    }
  }
  FUN_1800551a4(param_1,uVar9,uVar10,(undefined8 *)param_2);
LAB_180054b35:
  return *(undefined8 *)((ulonglong)uVar9 * 0x38 + 0x30 + *param_1);
}

