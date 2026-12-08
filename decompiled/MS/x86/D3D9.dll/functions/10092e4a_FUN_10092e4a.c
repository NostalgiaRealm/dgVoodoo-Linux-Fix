/*
 * FUN_10092e4a at 10092e4a
 * undefined __fastcall FUN_10092e4a(void * param_1)
 * Address ranges: 10092e4a-10092e82
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10092e4a(void *param_1)

{
  if (*(uint *)((int)param_1 + 0x6690) < *(uint *)((int)param_1 + 0x6694)) {
    FUN_10092e0d(param_1,*(int *)((int)param_1 + 0x6698),*(uint *)((int)param_1 + 0x6690),
                 *(undefined4 *)((int)param_1 + 0x6694));
    *(undefined4 *)((int)param_1 + 0x6698) = 0;
    *(undefined4 *)((int)param_1 + 0x6694) = 0;
    *(undefined4 *)((int)param_1 + 0x6690) = 0;
  }
  return;
}

