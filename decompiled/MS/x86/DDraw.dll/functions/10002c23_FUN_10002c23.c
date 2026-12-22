/*
 * FUN_10002c23 at 10002c23
 * undefined4 __stdcall FUN_10002c23(int * param_1)
 * Address ranges: 10002c23-10002c85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10002c23(int *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  piVar1 = param_1;
  if (*(int *)*param_1 == -0x7fffffff) {
    FUN_10001a35((int)&param_1 + 3);
    for (uVar3 = 0; uVar3 < DAT_1006c2a4; uVar3 = uVar3 + 1) {
      cVar2 = FUN_10004e3f(*(void **)(DAT_1006c2a0 + uVar3 * 4),*(uint *)(*piVar1 + 0x18));
      if (cVar2 != '\0') {
        LeaveCriticalSection(DAT_1006c254);
        return 0xffffffff;
      }
    }
    LeaveCriticalSection(DAT_1006c254);
  }
  return 0;
}

