/*
 * FUN_1004fb8c at 1004fb8c
 * undefined __fastcall FUN_1004fb8c(int * param_1)
 * Address ranges: 1004fb8c-1004fc37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004fb8c(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint local_10;
  
  local_10 = 0;
  if (param_1[0xf] != 0) {
    do {
      uVar2 = 0;
      piVar1 = (int *)(param_1[0xe] + 0x10 + local_10 * 0x18);
      piVar3 = (int *)*piVar1;
      if (piVar3[1] != 0) {
        do {
          (**(code **)(*param_1 + 4))(*(undefined4 *)(*piVar3 + uVar2 * 8));
          piVar3 = (int *)*piVar1;
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)piVar3[1]);
      }
      if (piVar3 != (int *)0x0) {
        thunk_FUN_10050076((LPVOID)*piVar3);
        FUN_10050076(piVar3);
      }
      local_10 = local_10 + 1;
    } while (local_10 < (uint)param_1[0xf]);
  }
  thunk_FUN_10050076((LPVOID)param_1[0xd]);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  thunk_FUN_10050076((LPVOID)param_1[0x11]);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  return;
}

