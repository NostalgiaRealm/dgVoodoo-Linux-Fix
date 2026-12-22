/*
 * FUN_1800c8bd0 at 1800c8bd0
 * char __fastcall FUN_1800c8bd0(int * param_1, undefined8 param_2)
 * Address ranges: 1800c8bd0-1800c8cba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800c8bd0(int *param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong local_518 [4];
  longlong local_4f8 [22];
  undefined8 local_448 [66];
  undefined8 local_238 [67];
  
  FUN_1800c8898(local_238);
  FUN_1800f95e0(local_518,param_2);
  cVar1 = FUN_1800cc7dc(param_1,local_518,0);
  if (cVar1 == '\0') {
    FUN_1800cef88(local_4f8);
    cVar2 = FUN_1800cf06c((longlong)local_4f8,local_518,1);
    if (cVar2 != '\0') {
      cVar1 = FUN_1800cc620((undefined4 *)local_238,local_4f8,0);
      if (cVar1 == '\0') {
        FUN_1800fa68c((undefined1 *)local_448,0,0x20c);
        puVar3 = FUN_1800c8898(local_448);
      }
      else {
        FUN_1800fa6b0(local_448,local_238,0x20c);
        puVar3 = local_448;
      }
      FUN_1800fa6b0((undefined8 *)param_1,puVar3,0x20c);
    }
    FUN_1800cf02c(local_4f8);
  }
  FUN_1800f9700(local_518);
  return cVar1;
}

