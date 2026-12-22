/*
 * FUN_18004d6ec at 18004d6ec
 * ulonglong __fastcall FUN_18004d6ec(longlong * param_1, uint * param_2)
 * Address ranges: 18004d6ec-18004d84e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18004d6ec(longlong *param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong *puVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 *local_res8 [4];
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar1 = *(uint *)(param_1 + 2);
  uVar4 = 0;
  if (uVar1 == 0) {
LAB_18004d754:
    puVar3 = (undefined8 *)FUN_1800f9ccc(0x254);
    if (puVar3 != (undefined8 *)0x0) {
      local_res8[0] = puVar3;
      FUN_1800fa6b0(puVar3,(undefined8 *)param_2,0x254);
      uVar1 = *(uint *)(param_1 + 2);
      uVar4 = 0;
      uVar11 = (ulonglong)*param_2;
      uVar10 = 0;
      if (uVar1 == 0) {
LAB_18004d7d1:
        FUN_180050eb4(param_1,uVar10,uVar11,param_2,local_res8);
      }
      else {
        lVar2 = param_1[1];
        uVar10 = uVar1;
        do {
          uVar5 = uVar10 + (int)uVar4 >> 1;
          uVar7 = (ulonglong)uVar5;
          uVar8 = *(ulonglong *)(lVar2 + uVar7 * 0x18);
          if (uVar8 <= uVar11) {
            if (uVar11 <= uVar8) break;
            uVar7 = (ulonglong)(uVar5 + 1);
            uVar4 = uVar7;
            uVar5 = uVar10;
          }
          uVar10 = uVar5;
        } while (uVar10 != (uint)uVar4);
        uVar10 = (uint)uVar7;
        if ((uVar10 == uVar1) || (*(ulonglong *)(lVar2 + uVar7 * 0x18) != uVar11))
        goto LAB_18004d7d1;
        *(undefined8 **)(lVar2 + 0x10 + uVar7 * 0x18) = puVar3;
      }
      uVar1 = *(uint *)(param_1 + 2);
      uVar10 = 0;
      if (uVar1 != 0) {
        uVar4 = (ulonglong)*param_2;
        uVar5 = uVar1;
        do {
          uVar6 = uVar5 + uVar10 >> 1;
          uVar8 = (ulonglong)uVar6;
          uVar11 = *(ulonglong *)(param_1[1] + uVar8 * 0x18);
          if (uVar11 <= uVar4) {
            if (uVar4 <= uVar11) break;
            uVar10 = uVar6 + 1;
            uVar8 = (ulonglong)uVar10;
            uVar6 = uVar5;
          }
          uVar5 = uVar6;
        } while (uVar5 != uVar10);
        if ((((uint)uVar8 != uVar1) &&
            (puVar9 = (ulonglong *)(param_1[1] + uVar8 * 0x18), *puVar9 == uVar4)) &&
           (puVar9 != (ulonglong *)0xfffffffffffffff0)) goto LAB_18004d83e;
      }
    }
    uVar4 = 0;
  }
  else {
    uVar11 = (ulonglong)*param_2;
    uVar10 = uVar1;
    do {
      uVar5 = uVar10 + (int)uVar4 >> 1;
      uVar7 = (ulonglong)uVar5;
      uVar8 = *(ulonglong *)(param_1[1] + uVar7 * 0x18);
      if (uVar8 <= uVar11) {
        if (uVar11 <= uVar8) break;
        uVar7 = (ulonglong)(uVar5 + 1);
        uVar4 = uVar7;
        uVar5 = uVar10;
      }
      uVar10 = uVar5;
    } while (uVar10 != (uint)uVar4);
    if ((((uint)uVar7 == uVar1) ||
        (puVar9 = (ulonglong *)(param_1[1] + uVar7 * 0x18), *puVar9 != uVar11)) ||
       (puVar9 == (ulonglong *)0xfffffffffffffff0)) goto LAB_18004d754;
LAB_18004d83e:
    uVar4 = puVar9[2];
  }
  return uVar4;
}

