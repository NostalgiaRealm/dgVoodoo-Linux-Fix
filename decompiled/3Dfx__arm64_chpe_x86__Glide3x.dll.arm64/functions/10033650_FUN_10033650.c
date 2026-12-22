/*
 * FUN_10033650 at 10033650
 * undefined FUN_10033650(void)
 * Address ranges: 10033650-100336e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10033650(undefined4 *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  
  cVar2 = *(char *)(param_1 + 10);
  puVar1 = (undefined1 *)param_1[0xb];
  uVar3 = FUN_10022000(*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],
                       param_1[7],param_1[8]);
  if (cVar2 == '\0') {
    *puVar1 = uVar3;
  }
  return;
}

