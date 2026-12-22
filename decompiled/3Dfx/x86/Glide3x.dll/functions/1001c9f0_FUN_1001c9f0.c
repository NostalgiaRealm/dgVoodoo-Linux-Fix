/*
 * FUN_1001c9f0 at 1001c9f0
 * undefined __fastcall FUN_1001c9f0(int param_1)
 * Address ranges: 1001c9f0-1001ca50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001c9f0(int param_1)

{
  int iVar1;
  int local_c [2];
  
  if (*(char *)(param_1 + 0x1e4) != '\0') {
    iVar1 = *(int *)(param_1 + 0x1e8);
    local_c[0] = 0;
    local_c[1] = 0;
    FUN_10044c32(*(void **)(iVar1 + 0x3300),*(int *)(iVar1 + 0x3304),0,iVar1,local_c,local_c + 1,
                 local_c + 1);
    FUN_10044cbb(*(void **)(*(int *)(param_1 + 0x1e8) + 0x3300),
                 *(int *)(*(int *)(param_1 + 0x1e8) + 0x3304),0,0x2a);
    *(undefined1 *)(param_1 + 0x1e4) = 0;
  }
  return;
}

