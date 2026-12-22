/*
 * FUN_100902ec at 100902ec
 * int __fastcall FUN_100902ec(undefined4 param_1, uint * param_2)
 * Address ranges: 100902ec-1009042a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_100902ec(undefined4 param_1,uint *param_2)

{
  bool bVar1;
  FARPROC pFVar2;
  void *this;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  pFVar2 = DAT_100e5924;
  *param_2 = 0;
  if ((pFVar2 == (FARPROC)0x0) &&
     (pFVar2 = FUN_1009007d("Direct3DCreate9Ex"), DAT_100e5924 = pFVar2, pFVar2 == (FARPROC)0x0)) {
    iVar6 = -0x7fffbffb;
    FUN_1002a7f8();
    bVar1 = FUN_10029ad1();
    if (bVar1) {
      FUN_1008fd52();
      FUN_10091683();
      this = (void *)FUN_100d0a95(0xc0);
      if (this == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_10090530(this,param_1,'\x01');
      }
      if (puVar3 != (undefined4 *)0x0) {
        uVar4 = FUN_10090900(puVar3);
        if ((char)uVar4 != '\0') {
          iVar6 = FUN_10090e57((int)(puVar3 + 0x1c),0x100d23f0,param_2);
          if (-1 < iVar6) {
            return iVar6;
          }
          FUN_10090935((int)puVar3);
        }
        FUN_1009061a(puVar3);
        FUN_100d0aac(puVar3);
      }
      uVar5 = FUN_10001f60();
      if ((char)uVar5 != '\0') {
        FUN_100916ca();
      }
    }
  }
  else {
    iVar6 = (*pFVar2)(param_1,param_2);
  }
  return iVar6;
}

