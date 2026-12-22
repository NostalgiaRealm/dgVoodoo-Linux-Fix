/*
 * FUN_100367c0 at 100367c0
 * undefined FUN_100367c0(void)
 * Address ranges: 100367c0-10036857
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100367c0(undefined4 *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  
  cVar2 = *(char *)(param_1 + 10);
  puVar1 = (undefined1 *)param_1[0xb];
  uVar3 = FUN_10022890(*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],
                       param_1[7],param_1[8]);
  if (cVar2 == '\0') {
    *puVar1 = uVar3;
  }
  return;
}

