/*
 * FUN_1002aba5 at 1002aba5
 * undefined4 __stdcall FUN_1002aba5(int * param_1)
 * Address ranges: 1002aba5-1002abff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1002aba5(int *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  piVar1 = param_1;
  if (*(int *)*param_1 == -0x7fffffff) {
    FUN_1002997d((undefined1 *)((int)&param_1 + 3));
    for (uVar3 = 0; uVar3 < DAT_100e12dc; uVar3 = uVar3 + 1) {
      cVar2 = FUN_1002cc04(*(void **)(DAT_100e12d8 + uVar3 * 4),*(uint *)(*piVar1 + 0x18));
      if (cVar2 != '\0') {
        FUN_100299da((char *)((int)&param_1 + 3));
        return 0xffffffff;
      }
    }
    FUN_100299da((char *)((int)&param_1 + 3));
  }
  return 0;
}

