/*
 * Direct3DCreate9 at 1800af444
 * INT_PTR __fastcall Direct3DCreate9(uint param_1)
 * Address ranges: 1800af444-1800af5ae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

INT_PTR Direct3DCreate9(uint param_1)

{
  bool bVar1;
  WNDPROC pWVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  INT_PTR IVar5;
  uint local_res10 [2];
  INT_PTR local_res18;
  
                    /* 0xaf444  9  Direct3DCreate9 */
  IVar5 = 0;
  local_res18 = 0;
  if ((DAT_180118458 == (FARPROC)0x0) &&
     (DAT_180118458 = FUN_1800ad93c("Direct3DCreate9"), DAT_180118458 == (FARPROC)0x0)) {
    if (1 < (param_1 & 0x7fffffff) - 0x1f) {
      return 0;
    }
    FUN_18002eeb4();
    FUN_1800fadd0(local_res10);
    bVar1 = FUN_18002df40();
    if (bVar1) {
      FUN_1800ad1b8();
      pWVar2 = FUN_1800f86b0();
      if (pWVar2 != (WNDPROC)0x0) {
        FUN_1800fa1dc((longlong *)(pWVar2 + 0x78),0x180112db0);
        FUN_1800f8758((undefined8 *)pWVar2);
      }
      FUN_180019310();
      puVar3 = (undefined8 *)FUN_1800fc3ac(0x100);
      if ((puVar3 != (undefined8 *)0x0) &&
         (puVar3 = FUN_1800adb64(puVar3,param_1,'\0'), puVar3 != (undefined8 *)0x0)) {
        uVar4 = FUN_180003d08((longlong)puVar3);
        if ((char)uVar4 != '\0') {
          FUN_1800ade50((longlong)puVar3);
          FUN_1800011d8((longlong)puVar3);
          uVar4 = FUN_1800af310((uint *)(puVar3 + 0x15),(longlong *)&DAT_1800fe650,&local_res18,
                                (int *)0x0);
          if (-1 < (int)uVar4) {
            FUN_1800fae0c();
            return local_res18;
          }
          FUN_1800ae1f0((longlong)puVar3);
          IVar5 = local_res18;
        }
        FUN_1800add90(puVar3);
        FUN_1800fc3d0(puVar3);
      }
      uVar4 = FUN_1800020f0();
      if ((char)uVar4 != '\0') {
        FUN_1800af90c();
      }
    }
    FUN_1800fae0c();
    return IVar5;
  }
  IVar5 = (*DAT_180118458)((ulonglong)param_1);
  return IVar5;
}

