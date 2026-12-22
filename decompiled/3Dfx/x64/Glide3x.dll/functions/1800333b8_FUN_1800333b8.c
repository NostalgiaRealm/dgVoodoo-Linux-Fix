/*
 * FUN_1800333b8 at 1800333b8
 * char __fastcall FUN_1800333b8(int * param_1, undefined8 param_2)
 * Address ranges: 1800333b8-1800334a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800333b8(int *param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong local_518 [4];
  longlong local_4f8 [22];
  undefined8 local_448 [66];
  undefined8 local_238 [67];
  
  FUN_180003464(local_238);
  FUN_18005f130(local_518,param_2);
  cVar1 = FUN_180038ec4(param_1,local_518,0);
  if (cVar1 == '\0') {
    FUN_1800339e4(local_4f8);
    cVar2 = FUN_180033ac8((longlong)local_4f8,local_518,1);
    if (cVar2 != '\0') {
      cVar1 = FUN_180038d08((undefined4 *)local_238,local_4f8,0);
      if (cVar1 == '\0') {
        FUN_18005f9f0((undefined1 *)local_448,0,0x20c);
        puVar3 = FUN_180003464(local_448);
      }
      else {
        FUN_180060130(local_448,local_238,0x20c);
        puVar3 = local_448;
      }
      FUN_180060130((undefined8 *)param_1,puVar3,0x20c);
    }
    FUN_180033a88(local_4f8);
  }
  FUN_18005f250(local_518);
  return cVar1;
}

