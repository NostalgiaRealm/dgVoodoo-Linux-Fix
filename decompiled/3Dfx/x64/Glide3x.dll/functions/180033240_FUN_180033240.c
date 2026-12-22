/*
 * FUN_180033240 at 180033240
 * char __fastcall FUN_180033240(int * param_1, LPCWSTR param_2, undefined4 * param_3)
 * Address ranges: 180033240-1800333b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

char FUN_180033240(int *param_1,LPCWSTR param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong local_2518 [4];
  longlong local_24f8;
  undefined4 local_24f0;
  undefined4 local_24ec;
  undefined4 local_24e8;
  char *local_24e0;
  undefined4 local_24d8;
  undefined8 local_24d0;
  undefined8 local_2448 [66];
  undefined8 local_2238 [66];
  CHAR local_2028 [8192];
  undefined8 uStack_28;
  
  uStack_28 = 0x180033257;
  WideCharToMultiByte(0,0x200,param_2,-1,local_2028,0x1ffe,(LPCSTR)0x0,(LPBOOL)0x0);
  FUN_180003464(local_2238);
  FUN_18005f1d0(local_2518,param_2,'\0');
  uVar3 = FUN_18005f300((longlong)local_2518);
  cVar1 = '\0';
  if ((char)uVar3 != '\0') {
    cVar1 = FUN_180038ec4(param_1,local_2518,(ulonglong)param_3);
    if (cVar1 == '\0') {
      FUN_1800339e4(&local_24f8);
      if (param_3 != (undefined4 *)0x0) {
        local_24f0 = *param_3;
        local_24ec = param_3[1];
        local_24e8 = param_3[2];
        local_24e0 = "[dgVoodoo IniParser] ";
        local_24d8 = param_3[6];
        local_24d0 = 0;
      }
      cVar2 = FUN_180033ac8((longlong)&local_24f8,local_2518,1);
      if (cVar2 != '\0') {
        cVar1 = FUN_180038d08((undefined4 *)local_2238,&local_24f8,(ulonglong)param_3);
        if (cVar1 == '\0') {
          FUN_18005f9f0((undefined1 *)local_2448,0,0x20c);
          puVar4 = FUN_180003464(local_2448);
        }
        else {
          FUN_180060130(local_2448,local_2238,0x20c);
          puVar4 = local_2448;
        }
        FUN_180060130((undefined8 *)param_1,puVar4,0x20c);
      }
      FUN_180033a88(&local_24f8);
    }
  }
  FUN_18005f250(local_2518);
  return cVar1;
}

