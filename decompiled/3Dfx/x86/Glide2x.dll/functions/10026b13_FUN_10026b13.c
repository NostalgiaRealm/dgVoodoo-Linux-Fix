/*
 * FUN_10026b13 at 10026b13
 * undefined __cdecl FUN_10026b13(undefined4 * param_1)
 * Address ranges: 10026b13-10026b63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10026b13(undefined4 *param_1)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = (char *)param_1[8];
  cVar2 = FUN_1001d30d((void *)*param_1,param_1[1],param_1[2],param_1[3],param_1[4],
                       *(char *)(param_1 + 5),param_1[6],*(char *)(param_1 + 7));
  *pcVar1 = cVar2;
  return;
}

