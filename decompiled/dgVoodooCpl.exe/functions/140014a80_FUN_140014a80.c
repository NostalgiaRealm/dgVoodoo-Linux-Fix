/*
 * FUN_140014a80 at 140014a80
 * char __fastcall FUN_140014a80(int * param_1, undefined8 param_2, undefined4 * param_3)
 * Address ranges: 140014a80-140014ba6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_140014a80(int *param_1,undefined8 param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong local_518 [4];
  longlong local_4f8;
  undefined4 local_4f0;
  undefined4 local_4ec;
  undefined4 local_4e8;
  char *local_4e0;
  undefined4 local_4d8;
  undefined8 local_4d0;
  undefined8 local_448 [66];
  undefined8 local_238 [66];
  
  FUN_140009d74(local_238);
  FUN_1400248a0(local_518,param_2);
  cVar1 = FUN_14001c5c4(param_1,local_518,(ulonglong)param_3);
  if (cVar1 == '\0') {
    FUN_140014c90(&local_4f8);
    if (param_3 != (undefined4 *)0x0) {
      local_4e8 = param_3[2];
      local_4f0 = *param_3;
      local_4e0 = "[dgVoodoo IniParser] ";
      local_4d8 = param_3[6];
      local_4ec = param_3[1];
      local_4d0 = 0;
    }
    cVar2 = FUN_140014d74((longlong)&local_4f8,local_518,1);
    if (cVar2 != '\0') {
      cVar1 = FUN_140019f3c((undefined4 *)local_238,&local_4f8,(ulonglong)param_3);
      if (cVar1 == '\0') {
        FUN_140025ac8((undefined1 *)local_448,0,0x20c);
        puVar3 = FUN_140009d74(local_448);
      }
      else {
        FUN_140024fd0(local_448,local_238,0x20c);
        puVar3 = local_448;
      }
      FUN_140024fd0((undefined8 *)param_1,puVar3,0x20c);
    }
    FUN_140014d34(&local_4f8);
  }
  FUN_1400249c0(local_518);
  return cVar1;
}

