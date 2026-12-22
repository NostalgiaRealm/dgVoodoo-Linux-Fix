/*
 * FUN_1800423f0 at 1800423f0
 * undefined8 * __fastcall FUN_1800423f0(undefined8 * param_1, uint param_2)
 * Address ranges: 1800423f0-180042528
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800423f0(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  *param_1 = &PTR_FUN_1801052b0;
  param_1[8] = &PTR_LAB_180105318;
  if (param_1[9] == 0) {
    uVar5 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        lVar1 = param_1[0xb];
        lVar2 = *(longlong *)(lVar1 + 0x20 + uVar5 * 0x30);
        while ((lVar2 != 0 &&
               (uVar3 = (**(code **)(**(longlong **)(lVar1 + 0x20 + uVar5 * 0x30) + 0x40))(),
               uVar3 < *(ulonglong *)(lVar1 + 0x28 + uVar5 * 0x30)))) {
          lVar1 = param_1[0xb];
          lVar2 = *(longlong *)(lVar1 + 0x20 + uVar5 * 0x30);
        }
        (**(code **)(**(longlong **)(param_1[0xb] + 0x10 + uVar5 * 0x30) + 0x10))();
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)(param_1 + 0xc));
    }
  }
  else if (param_1[0xf] != 0) {
    FUN_1800e7bb0(param_1[9],*(int *)(param_1 + 6),param_1[0x10],param_1[0x11],
                  (longlong *)param_1[3],param_1[4]);
  }
  *param_1 = &PTR_FUN_1801052c0;
  param_1[8] = &PTR_D3DPERF_GetStatus_1801052d0;
  FUN_1800f9cf0((LPVOID)param_1[0xb]);
  param_1[8] = &PTR_D3DPERF_GetStatus_1801052d0;
  *param_1 = &PTR_FUN_180105398;
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

