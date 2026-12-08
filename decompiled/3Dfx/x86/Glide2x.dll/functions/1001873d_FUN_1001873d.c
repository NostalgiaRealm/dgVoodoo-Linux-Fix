/*
 * FUN_1001873d at 1001873d
 * undefined __fastcall FUN_1001873d(void * param_1)
 * Address ranges: 1001873d-10018792
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001873d(void *param_1)

{
  int *piVar1;
  
  if (*(char *)((int)param_1 + 0x2bcb) != '\0') {
    if (*(int *)((int)param_1 + 0x2a38) == 0x20) {
      FUN_1001860b(param_1,'\0');
    }
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x3188) + 4);
    (**(code **)(*piVar1 + 0x6c))
              (piVar1,*(undefined4 *)((int)param_1 + *(int *)((int)param_1 + 0x2a38) * 8 + 0x31b8));
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x3188) + 4);
    (**(code **)(*piVar1 + 0x6c))
              (piVar1,*(undefined4 *)((int)param_1 + *(int *)((int)param_1 + 0x2a38) * 8 + 0x31bc));
  }
  return;
}

