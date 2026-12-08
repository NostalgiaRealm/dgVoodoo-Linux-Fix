/*
 * FUN_1001ebba at 1001ebba
 * undefined __fastcall FUN_1001ebba(int param_1)
 * Address ranges: 1001ebba-1001ec2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001ebba(int param_1)

{
  int iVar1;
  int local_c [2];
  
  if (*(char *)(param_1 + 0x1e4) == '\0') {
    iVar1 = *(int *)(param_1 + 0x1e8);
    local_c[0] = 0x50;
    local_c[1] = 0;
    FUN_100479dd(*(void **)(iVar1 + 0x3680),*(int *)(iVar1 + 0x3684),0,iVar1,
                 (int *)(param_1 + 0x208),local_c,local_c + 1);
    FUN_10047a63(*(void **)(*(int *)(param_1 + 0x1e8) + 0x3680),
                 *(int *)(*(int *)(param_1 + 0x1e8) + 0x3684),*(int *)(param_1 + 0x20c),0x2a);
    *(undefined1 *)(param_1 + 0x1e4) = 1;
  }
  return;
}

