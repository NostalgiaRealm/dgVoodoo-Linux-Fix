/*
 * FUN_180035a3c at 180035a3c
 * undefined __fastcall FUN_180035a3c(undefined8 * param_1)
 * Address ranges: 180035a3c-180035a77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180035a3c(undefined8 *param_1)

{
  ulonglong uVar1;
  char cVar2;
  undefined1 uVar3;
  
  if (*(uint *)(param_1[2] + 0x30) < 0x10) {
    uVar1 = (ulonglong)*(uint *)(param_1[2] + 0x30);
    uVar3 = (&DAT_180063b49)[uVar1 * 2];
    cVar2 = (&DAT_180063b48)[uVar1 * 2];
    if (cVar2 == '\x02') {
      cVar2 = (*(int *)((longlong)param_1 + 0x1c) != 0) + '\x02';
    }
  }
  else {
    uVar3 = 0;
    cVar2 = '\0';
  }
                    /* WARNING: Could not recover jumptable at 0x000180035a75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1,cVar2,uVar3);
  return;
}

