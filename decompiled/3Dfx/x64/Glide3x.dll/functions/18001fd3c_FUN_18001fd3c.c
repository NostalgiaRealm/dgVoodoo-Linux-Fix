/*
 * FUN_18001fd3c at 18001fd3c
 * undefined __fastcall FUN_18001fd3c(undefined8 * param_1)
 * Address ranges: 18001fd3c-18001fd7e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001fd3c(undefined8 *param_1)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = (char *)param_1[5];
  cVar2 = FUN_180014f70((longlong *)*param_1,*(uint *)(param_1 + 1),
                        *(int *)((longlong)param_1 + 0xc),*(DWORD *)(param_1 + 2),
                        *(int *)((longlong)param_1 + 0x14),*(char *)(param_1 + 3),
                        *(longlong *)((longlong)param_1 + 0x1c),*(char *)((longlong)param_1 + 0x24))
  ;
  *pcVar1 = cVar2;
  return;
}

