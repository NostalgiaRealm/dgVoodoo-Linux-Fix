/*
 * FUN_1000c957 at 1000c957
 * undefined __fastcall FUN_1000c957(void * param_1)
 * Address ranges: 1000c957-1000c9ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000c957(void *param_1)

{
  int *piVar1;
  
  if (*(char *)((int)param_1 + 0x2db3) != '\0') {
    if (*(int *)((int)param_1 + 0x2c18) == 0x20) {
      FUN_1000c84f(param_1,'\0');
    }
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x3688) + 4);
    (**(code **)(*piVar1 + 0x6c))
              (piVar1,*(undefined4 *)((int)param_1 + *(int *)((int)param_1 + 0x2c18) * 8 + 0x36b8));
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x3688) + 4);
    (**(code **)(*piVar1 + 0x6c))
              (piVar1,*(undefined4 *)((int)param_1 + *(int *)((int)param_1 + 0x2c18) * 8 + 0x36bc));
  }
  return;
}

