/*
 * FUN_180055628 at 180055628
 * undefined __fastcall FUN_180055628(undefined8 * param_1)
 * Address ranges: 180055628-1800556bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180055628(undefined8 *param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar2 = *(uint *)(param_1 + 2);
  for (uVar3 = 0; (uint)uVar3 < uVar2; uVar3 = (ulonglong)((uint)uVar3 + 1)) {
    lVar4 = uVar3 * 0x40 + param_1[1];
    lVar1 = *(longlong *)(lVar4 + 0x10);
    if (lVar1 != 0) {
      FUN_1800e5844((longlong *)param_1[3],lVar1);
      (**(code **)(**(longlong **)(lVar4 + 0x10) + 0x10))();
    }
    uVar2 = *(uint *)(param_1 + 2);
  }
  FUN_1800f9cf0((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1800f9cf0((LPVOID)0x0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

