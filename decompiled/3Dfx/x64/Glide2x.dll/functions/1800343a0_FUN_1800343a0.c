/*
 * FUN_1800343a0 at 1800343a0
 * undefined __fastcall FUN_1800343a0(undefined8 * param_1)
 * Address ranges: 1800343a0-1800343e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800343a0(undefined8 *param_1)

{
  ulonglong uVar1;
  char cVar2;
  undefined1 uVar3;
  
  if (*(uint *)(param_1[2] + 0x30) < 0x10) {
    uVar1 = (ulonglong)*(uint *)(param_1[2] + 0x30);
    cVar2 = (&DAT_180062a78)[uVar1 * 2];
    uVar3 = (&DAT_180062a79)[uVar1 * 2];
    if ((cVar2 == '\x02') && (cVar2 = '\x03', *(int *)((longlong)param_1 + 0x1c) == 0)) {
      cVar2 = '\x02';
    }
  }
  else {
    uVar3 = 0;
    cVar2 = '\0';
  }
                    /* WARNING: Could not recover jumptable at 0x0001800343e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1,cVar2,uVar3);
  return;
}

