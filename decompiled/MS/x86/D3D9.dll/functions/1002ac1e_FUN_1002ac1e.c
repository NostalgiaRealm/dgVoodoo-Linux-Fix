/*
 * FUN_1002ac1e at 1002ac1e
 * undefined4 __stdcall FUN_1002ac1e(int * param_1)
 * Address ranges: 1002ac1e-1002ac7e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1002ac1e(int *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  piVar1 = param_1;
  if (*(int *)*param_1 == -0x7fffffff) {
    FUN_1002993f((undefined1 *)((int)&param_1 + 3));
    uVar3 = 0;
    if (DAT_100e02dc != 0) {
      do {
        cVar2 = FUN_1002ccad(*(void **)(DAT_100e02d8 + uVar3 * 4),*(uint *)(*piVar1 + 0x18));
        if (cVar2 != '\0') {
          FUN_1002999f((char *)((int)&param_1 + 3));
          return 0xffffffff;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < DAT_100e02dc);
    }
    FUN_1002999f((char *)((int)&param_1 + 3));
  }
  return 0;
}

