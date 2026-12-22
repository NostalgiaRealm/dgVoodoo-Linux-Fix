/*
 * FUN_180006f48 at 180006f48
 * char __fastcall FUN_180006f48(int * param_1, undefined8 param_2)
 * Address ranges: 180006f48-180007032
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180006f48(int *param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong local_518 [4];
  longlong local_4f8 [22];
  undefined8 local_448 [66];
  undefined8 local_238 [67];
  
  FUN_180003604(local_238);
  FUN_18005bf60(local_518,param_2);
  cVar1 = FUN_18000ca58(param_1,local_518,0);
  if (cVar1 == '\0') {
    FUN_180007574(local_4f8);
    cVar2 = FUN_180007658((longlong)local_4f8,local_518,1);
    if (cVar2 != '\0') {
      cVar1 = FUN_18000c89c((undefined4 *)local_238,local_4f8,0);
      if (cVar1 == '\0') {
        FUN_18005c884((undefined1 *)local_448,0,0x20c);
        puVar3 = FUN_180003604(local_448);
      }
      else {
        FUN_18005dd90(local_448,local_238,0x20c);
        puVar3 = local_448;
      }
      FUN_18005dd90((undefined8 *)param_1,puVar3,0x20c);
    }
    FUN_180007618(local_4f8);
  }
  FUN_18005c080(local_518);
  return cVar1;
}

