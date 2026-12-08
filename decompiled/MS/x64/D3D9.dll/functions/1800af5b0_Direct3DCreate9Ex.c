/*
 * Direct3DCreate9Ex at 1800af5b0
 * ulonglong __fastcall Direct3DCreate9Ex(uint param_1, undefined8 * param_2)
 * Address ranges: 1800af5b0-1800af6ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong Direct3DCreate9Ex(uint param_1,undefined8 *param_2)

{
  bool bVar1;
  FARPROC pFVar2;
  WNDPROC pWVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint local_res10 [6];
  
                    /* 0xaf5b0  10  Direct3DCreate9Ex */
  pFVar2 = DAT_180118450;
  *param_2 = 0;
  if ((pFVar2 != (FARPROC)0x0) ||
     (pFVar2 = FUN_1800ad93c("Direct3DCreate9Ex"), DAT_180118450 = pFVar2, pFVar2 != (FARPROC)0x0))
  {
    uVar7 = (*pFVar2)((ulonglong)param_1,param_2);
    return uVar7 & 0xffffffff;
  }
  FUN_18002eeb4();
  FUN_1800fadd0(local_res10);
  uVar7 = 0x80004005;
  bVar1 = FUN_18002df40();
  if (bVar1) {
    FUN_1800ad1b8();
    pWVar3 = FUN_1800f86b0();
    if (pWVar3 != (WNDPROC)0x0) {
      FUN_1800fa1dc((longlong *)(pWVar3 + 0x78),0x180112db0);
      FUN_1800f8758((undefined8 *)pWVar3);
    }
    FUN_180019310();
    puVar4 = (undefined8 *)FUN_1800fc3ac(0x100);
    if ((puVar4 != (undefined8 *)0x0) &&
       (puVar4 = FUN_1800adb64(puVar4,param_1,'\x01'), puVar4 != (undefined8 *)0x0)) {
      uVar5 = FUN_180003d08((longlong)puVar4);
      if ((char)uVar5 != '\0') {
        FUN_1800ade50((longlong)puVar4);
        FUN_1800011d8((longlong)puVar4);
        uVar6 = FUN_1800af310((uint *)(puVar4 + 0x15),(longlong *)&DAT_1800fe740,param_2,(int *)0x0)
        ;
        uVar7 = uVar6 & 0xffffffff;
        if (-1 < (int)uVar6) goto LAB_1800af6a0;
        FUN_1800ae1f0((longlong)puVar4);
      }
      FUN_1800add90(puVar4);
      FUN_1800fc3d0(puVar4);
    }
    uVar5 = FUN_1800020f0();
    if ((char)uVar5 != '\0') {
      FUN_1800af90c();
    }
  }
LAB_1800af6a0:
  FUN_1800fae0c();
  return uVar7;
}

