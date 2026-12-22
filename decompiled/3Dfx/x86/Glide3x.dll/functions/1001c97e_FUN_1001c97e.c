/*
 * FUN_1001c97e at 1001c97e
 * undefined __fastcall FUN_1001c97e(int param_1)
 * Address ranges: 1001c97e-1001c9ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001c97e(int param_1)

{
  int iVar1;
  int local_c [2];
  
  if (*(char *)(param_1 + 0x1e4) == '\0') {
    iVar1 = *(int *)(param_1 + 0x1e8);
    local_c[0] = 0x50;
    local_c[1] = 0;
    FUN_10044c32(*(void **)(iVar1 + 0x3300),*(int *)(iVar1 + 0x3304),0,iVar1,
                 (int *)(param_1 + 0x208),local_c,local_c + 1);
    FUN_10044cbb(*(void **)(*(int *)(param_1 + 0x1e8) + 0x3300),
                 *(int *)(*(int *)(param_1 + 0x1e8) + 0x3304),*(int *)(param_1 + 0x20c),0x2a);
    *(undefined1 *)(param_1 + 0x1e4) = 1;
  }
  return;
}

