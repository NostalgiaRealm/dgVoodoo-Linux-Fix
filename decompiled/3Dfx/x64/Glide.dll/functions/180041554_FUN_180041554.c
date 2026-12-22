/*
 * FUN_180041554 at 180041554
 * undefined __fastcall FUN_180041554(undefined8 * param_1)
 * Address ranges: 180041554-18004160b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180041554(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  *param_1 = &PTR_FUN_180062d48;
  param_1[8] = &PTR_LAB_180062db0;
  if (param_1[9] == 0) {
    for (uVar4 = 0; (uint)uVar4 < *(uint *)(param_1 + 0xc); uVar4 = (ulonglong)((uint)uVar4 + 1)) {
      lVar1 = param_1[0xb];
      lVar2 = *(longlong *)(lVar1 + 0x20 + uVar4 * 0x30);
      while ((lVar2 != 0 &&
             (uVar3 = (**(code **)(**(longlong **)(lVar1 + 0x20 + uVar4 * 0x30) + 0x40))(),
             uVar3 < *(ulonglong *)(lVar1 + 0x28 + uVar4 * 0x30)))) {
        lVar1 = param_1[0xb];
        lVar2 = *(longlong *)(lVar1 + 0x20 + uVar4 * 0x30);
      }
      (**(code **)(**(longlong **)(param_1[0xb] + 0x10 + uVar4 * 0x30) + 0x10))();
    }
  }
  else if (param_1[0xf] != 0) {
    FUN_1800560f4(param_1[9],*(int *)(param_1 + 6),param_1[0x10],param_1[0x11],
                  (longlong *)param_1[3],param_1[4]);
  }
  FUN_180041720(param_1);
  return;
}

