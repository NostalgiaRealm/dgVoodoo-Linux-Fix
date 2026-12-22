/*
 * FUN_1007040b at 1007040b
 * undefined __fastcall FUN_1007040b(void * param_1)
 * Address ranges: 1007040b-1007046b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007040b(void *param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  
  FUN_10079852(param_1,&local_18);
  if (*(char *)((int)param_1 + 0x1bc) != '\0') {
    iVar1 = 0x54;
    if (*(int *)((int)param_1 + 0x1c) != 0x15) {
      iVar1 = 0x44;
    }
    local_14 = *(int *)(iVar1 + *(int *)((int)param_1 + 0xe0));
  }
  FUN_1006c661((void *)((int)param_1 + 0xf0),*(int **)((int)param_1 + 0x54),local_14,local_14,
               *(undefined4 *)(&DAT_100b1078 + *(int *)((int)param_1 + 0x1c) * 4),local_14,0,
               *(int *)((int)param_1 + 0x24) != 1);
  return;
}

