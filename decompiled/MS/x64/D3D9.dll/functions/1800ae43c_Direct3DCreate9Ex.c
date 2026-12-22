/*
 * Direct3DCreate9Ex at 1800ae43c
 * ulonglong __fastcall Direct3DCreate9Ex(uint param_1, undefined8 * param_2)
 * Address ranges: 1800ae43c-1800ae561
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong Direct3DCreate9Ex(uint param_1,undefined8 *param_2)

{
  bool bVar1;
  FARPROC pFVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint local_res10 [2];
  
                    /* 0xae43c  10  Direct3DCreate9Ex */
  pFVar2 = DAT_180115350;
  *param_2 = 0;
  if ((pFVar2 != (FARPROC)0x0) ||
     (pFVar2 = FUN_1800ac870("Direct3DCreate9Ex"), DAT_180115350 = pFVar2, pFVar2 != (FARPROC)0x0))
  {
    uVar6 = (*pFVar2)((ulonglong)param_1,param_2);
    return uVar6 & 0xffffffff;
  }
  FUN_18002edfc();
  FUN_1800f86e0(local_res10);
  uVar6 = 0x80004005;
  bVar1 = FUN_18002def0();
  if (bVar1) {
    FUN_1800ac150();
    FUN_1800ae780();
    FUN_1800194c4();
    puVar3 = (undefined8 *)FUN_1800f9ccc(0x100);
    if ((puVar3 != (undefined8 *)0x0) &&
       (puVar3 = FUN_1800acacc(puVar3,param_1,'\x01'), puVar3 != (undefined8 *)0x0)) {
      uVar4 = FUN_180003c78((longlong)puVar3);
      if ((char)uVar4 != '\0') {
        FUN_1800acdac((longlong)puVar3);
        FUN_1800011a8((longlong)puVar3);
        uVar5 = FUN_1800ae1c4((uint *)(puVar3 + 0x15),(longlong *)&DAT_1800fb750,param_2,(int *)0x0)
        ;
        uVar6 = uVar5 & 0xffffffff;
        if (-1 < (int)uVar5) goto LAB_1800ae50e;
        FUN_1800ad138((longlong)puVar3);
      }
      FUN_1800accec(puVar3);
      FUN_1800f9cf0(puVar3);
    }
    uVar4 = FUN_1800020b8();
    if ((char)uVar4 != '\0') {
      FUN_1800ae860();
    }
  }
LAB_1800ae50e:
  FUN_1800f871c();
  return uVar6;
}

