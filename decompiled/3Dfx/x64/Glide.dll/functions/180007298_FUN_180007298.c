/*
 * FUN_180007298 at 180007298
 * char __fastcall FUN_180007298(int * param_1, undefined8 param_2)
 * Address ranges: 180007298-180007382
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180007298(int *param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong local_518 [4];
  longlong local_4f8 [22];
  undefined8 local_448 [66];
  undefined8 local_238 [67];
  
  FUN_180003834(local_238);
  FUN_18005c410(local_518,param_2);
  cVar1 = FUN_18000cda8(param_1,local_518,0);
  if (cVar1 == '\0') {
    FUN_1800078c4(local_4f8);
    cVar2 = FUN_1800079a8((longlong)local_4f8,local_518,1);
    if (cVar2 != '\0') {
      cVar1 = FUN_18000cbec((undefined4 *)local_238,local_4f8,0);
      if (cVar1 == '\0') {
        FUN_18005cd34((undefined1 *)local_448,0,0x20c);
        puVar3 = FUN_180003834(local_448);
      }
      else {
        FUN_18005e240(local_448,local_238,0x20c);
        puVar3 = local_448;
      }
      FUN_18005e240((undefined8 *)param_1,puVar3,0x20c);
    }
    FUN_180007968(local_4f8);
  }
  FUN_18005c530(local_518);
  return cVar1;
}

