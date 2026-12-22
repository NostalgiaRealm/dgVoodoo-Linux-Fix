/*
 * FUN_18008cd88 at 18008cd88
 * ulonglong __fastcall FUN_18008cd88(longlong * param_1, uint * param_2)
 * Address ranges: 18008cd88-18008ce88
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18008cd88(longlong *param_1,uint *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong in_RAX;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  
  uVar8 = *(uint *)((longlong)param_1 + 0xc);
  uVar10 = 0;
  if (uVar8 != 0) {
    uVar9 = (ulonglong)
            ((((param_2[10] << 10 | param_2[8]) << 6 | param_2[5]) << 2 | param_2[9] & 0xffff0000)
             << 5 | param_2[7] << 0xb | param_2[4]) |
            ((ulonglong)*param_2 << 0x10 | (ulonglong)param_2[1]) << 0x20;
    do {
      uVar7 = uVar8 + uVar10 >> 1;
      uVar6 = (ulonglong)uVar7;
      uVar3 = *(ulonglong *)(*param_1 + uVar6 * 0x48);
      if (uVar3 <= uVar9) {
        if (uVar9 <= uVar3) break;
        uVar10 = uVar7 + 1;
        uVar6 = (ulonglong)uVar10;
        uVar7 = uVar8;
      }
      uVar8 = uVar7;
    } while (uVar8 != uVar10);
    uVar8 = (uint)uVar6;
    in_RAX = (ulonglong)(param_2[7] << 0xb);
    if ((uVar8 != *(uint *)((longlong)param_1 + 0xc)) &&
       (in_RAX = uVar6, *(ulonglong *)(*param_1 + uVar6 * 0x48) == uVar9)) {
      while( true ) {
        uVar10 = uVar8 + 1;
        uVar9 = (ulonglong)uVar10;
        if (*(uint *)((longlong)param_1 + 0xc) <= uVar10) break;
        lVar4 = *param_1;
        uVar6 = (ulonglong)uVar8;
        puVar1 = (undefined8 *)(lVar4 + uVar9 * 0x48);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar4 + uVar6 * 0x48);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar4 + 0x10 + uVar9 * 0x48);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar4 + 0x10 + uVar6 * 0x48);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar4 + 0x20 + uVar9 * 0x48);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar4 + 0x20 + uVar6 * 0x48);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar4 + 0x30 + uVar9 * 0x48);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar4 + 0x30 + uVar6 * 0x48);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        *(undefined8 *)(lVar4 + 0x40 + uVar6 * 0x48) = *(undefined8 *)(lVar4 + 0x40 + uVar9 * 0x48);
        uVar8 = uVar10;
      }
      *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + -1;
      return CONCAT71((int7)(uVar6 >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

