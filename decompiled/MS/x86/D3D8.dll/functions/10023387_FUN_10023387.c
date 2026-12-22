/*
 * FUN_10023387 at 10023387
 * undefined4 __stdcall FUN_10023387(int * param_1)
 * Address ranges: 10023387-100233e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10023387(int *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  piVar1 = param_1;
  if (*(int *)*param_1 == -0x7fffffff) {
    FUN_100220fc((undefined1 *)((int)&param_1 + 3));
    for (uVar3 = 0; uVar3 < DAT_100bc718; uVar3 = uVar3 + 1) {
      cVar2 = FUN_100253b8(*(void **)(DAT_100bc714 + uVar3 * 4),*(uint *)(*piVar1 + 0x18));
      if (cVar2 != '\0') {
        FUN_10022159((char *)((int)&param_1 + 3));
        return 0xffffffff;
      }
    }
    FUN_10022159((char *)((int)&param_1 + 3));
  }
  return 0;
}

