/*
 * FUN_1800b50e0 at 1800b50e0
 * undefined __fastcall FUN_1800b50e0(longlong * param_1, uint param_2, undefined8 param_3, uint * param_4)
 * Address ranges: 1800b50e0-1800b51da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800b50e0(longlong *param_1,uint param_2,undefined8 param_3,uint *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint local_298 [152];
  
  if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
     (lVar1 = thunk_FUN_1800f9ccc((ulonglong)(uint)((int)param_1[1] * 2) * 0x260), lVar1 != 0)) {
    for (uVar2 = 0; (uint)uVar2 < *(uint *)(param_1 + 1); uVar2 = (ulonglong)((uint)uVar2 + 1)) {
      FUN_1800fa6b0((undefined8 *)(uVar2 * 0x260 + lVar1),(undefined8 *)(uVar2 * 0x260 + *param_1),
                    0x260);
    }
    FUN_1800f9cf0((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar1;
  }
  uVar3 = *(uint *)((longlong)param_1 + 0xc);
  while (param_2 < uVar3) {
    uVar2 = (ulonglong)uVar3;
    uVar3 = uVar3 - 1;
    FUN_1800fa6b0((undefined8 *)(uVar2 * 0x260 + *param_1),
                  (undefined8 *)((ulonglong)uVar3 * 0x260 + *param_1),0x260);
  }
  uVar3 = *param_4;
  lVar1 = (ulonglong)param_2 * 0x260;
  *(undefined8 *)(lVar1 + *param_1) = param_3;
  *(uint *)(lVar1 + 8 + *param_1) = uVar3;
  FUN_180087cf4(uVar3,(char)param_1[2],local_298);
  FUN_1800fa6b0((undefined8 *)(*param_1 + lVar1 + 0xc),(undefined8 *)local_298,0x254);
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

