/*
 * FUN_1800090f8 at 1800090f8
 * undefined4 * __fastcall FUN_1800090f8(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 1800090f8-180009223
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1800090f8(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  *param_1 = *param_2;
  lVar3 = *(longlong *)(param_1 + 2);
  if (lVar3 != 0) {
    lVar7 = *(longlong *)(lVar3 + -8);
    lVar2 = lVar3 + lVar7 * 0x28;
    for (; lVar7 != 0; lVar7 = lVar7 + -1) {
      FUN_18005c7e8(*(LPVOID *)(lVar2 + -0x10));
      FUN_18005c7e8(*(LPVOID *)(lVar2 + -0x20));
      lVar2 = lVar2 + -0x28;
    }
    FUN_18005c7e8((longlong *)(lVar3 + -8));
  }
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  if (param_2[4] != 0) {
    uVar1 = param_2[5];
    uVar6 = (ulonglong)uVar1;
    lVar3 = uVar6 * 0x28 + 8;
    if (0xfffffffffffffff7 < uVar6 * 0x28) {
      lVar3 = -1;
    }
    puVar4 = (ulonglong *)thunk_FUN_18005c7c4(lVar3);
    if (puVar4 == (ulonglong *)0x0) {
      *(undefined8 *)(param_1 + 2) = 0;
    }
    else {
      *puVar4 = uVar6;
      puVar4 = puVar4 + 1;
      puVar5 = puVar4;
      if (uVar1 != 0) {
        do {
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5 = puVar5 + 5;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      *(ulonglong **)(param_1 + 2) = puVar4;
      uVar1 = param_2[4];
      lVar3 = *(longlong *)(param_2 + 2);
      for (uVar6 = 0; (uint)uVar6 < uVar1; uVar6 = (ulonglong)((uint)uVar6 + 1)) {
        FUN_180009224((undefined4 *)(puVar4 + uVar6 * 5),(undefined4 *)(lVar3 + uVar6 * 0x28));
      }
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
    }
  }
  return param_1;
}

