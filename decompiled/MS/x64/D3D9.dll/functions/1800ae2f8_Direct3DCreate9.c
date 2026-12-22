/*
 * Direct3DCreate9 at 1800ae2f8
 * INT_PTR __fastcall Direct3DCreate9(uint param_1)
 * Address ranges: 1800ae2f8-1800ae438
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

INT_PTR Direct3DCreate9(uint param_1)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  INT_PTR IVar4;
  uint local_res10 [2];
  INT_PTR local_res18 [2];
  
                    /* 0xae2f8  9  Direct3DCreate9 */
  IVar4 = 0;
  local_res18[0] = 0;
  if ((DAT_180115358 == (FARPROC)0x0) &&
     (DAT_180115358 = FUN_1800ac870("Direct3DCreate9"), DAT_180115358 == (FARPROC)0x0)) {
    if (1 < (param_1 & 0x7fffffff) - 0x1f) {
      return 0;
    }
    FUN_18002edfc();
    FUN_1800f86e0(local_res10);
    bVar1 = FUN_18002def0();
    if (bVar1) {
      FUN_1800ac150();
      FUN_1800ae780();
      FUN_1800194c4();
      puVar2 = (undefined8 *)FUN_1800f9ccc(0x100);
      if ((puVar2 != (undefined8 *)0x0) &&
         (puVar2 = FUN_1800acacc(puVar2,param_1,'\0'), puVar2 != (undefined8 *)0x0)) {
        uVar3 = FUN_180003c78((longlong)puVar2);
        if ((char)uVar3 != '\0') {
          FUN_1800acdac((longlong)puVar2);
          FUN_1800011a8((longlong)puVar2);
          uVar3 = FUN_1800ae1c4((uint *)(puVar2 + 0x15),(longlong *)&DAT_1800fb660,local_res18,
                                (int *)0x0);
          if (-1 < (int)uVar3) {
            FUN_1800f871c();
            return local_res18[0];
          }
          FUN_1800ad138((longlong)puVar2);
          IVar4 = local_res18[0];
        }
        FUN_1800accec(puVar2);
        FUN_1800f9cf0(puVar2);
      }
      uVar3 = FUN_1800020b8();
      if ((char)uVar3 != '\0') {
        FUN_1800ae860();
      }
    }
    FUN_1800f871c();
    return IVar4;
  }
  IVar4 = (*DAT_180115358)((ulonglong)param_1);
  return IVar4;
}

