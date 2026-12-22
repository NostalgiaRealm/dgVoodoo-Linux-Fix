/*
 * FUN_10037700 at 10037700
 * undefined __fastcall FUN_10037700(undefined4 * param_1)
 * Address ranges: 10037700-100377bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10037700(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int local_c;
  int local_8;
  
  uVar3 = 0;
  if (param_1[2] != 0) {
    do {
      local_c = 8;
      iVar4 = (uVar3 * 0x2a0 | 8) + param_1[1];
      local_8 = 0;
      do {
        piVar1 = *(int **)(iVar4 + 0x10 + local_8);
        if (piVar1 != (int *)0x0) {
          FUN_100b5789((void *)param_1[4],param_1[5],piVar1);
          FUN_100b5789((void *)param_1[4],param_1[5],*(int **)(iVar4 + 0x14 + local_8));
        }
        local_8 = local_8 + 0x48;
        local_c = local_c + -1;
      } while (local_c != 0);
      thunk_FUN_100d0aac(*(LPVOID *)(iVar4 + 8));
      FUN_100380cd(*(void **)(iVar4 + 4),param_1[4],param_1[5]);
      puVar2 = *(undefined4 **)(iVar4 + 4);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_10008800(puVar2);
        FUN_100d0aac(puVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[2]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  FUN_10008800(param_1);
  return;
}

