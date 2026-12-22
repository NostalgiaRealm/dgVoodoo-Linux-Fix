/*
 * FUN_10019068 at 10019068
 * undefined __fastcall FUN_10019068(void * param_1)
 * Address ranges: 10019068-100190bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10019068(void *param_1)

{
  int *piVar1;
  
  if (*(char *)((int)param_1 + 0x2bcb) != '\0') {
    if (*(int *)((int)param_1 + 0x2a38) == 0x20) {
      FUN_10018f60(param_1,'\0');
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

