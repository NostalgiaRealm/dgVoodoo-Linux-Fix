/*
 * FUN_1009017f at 1009017f
 * int __fastcall FUN_1009017f(undefined4 param_1, uint * param_2)
 * Address ranges: 1009017f-100902bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1009017f(undefined4 param_1,uint *param_2)

{
  bool bVar1;
  FARPROC pFVar2;
  void *this;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  pFVar2 = DAT_100e4a30;
  *param_2 = 0;
  if ((pFVar2 == (FARPROC)0x0) &&
     (pFVar2 = FUN_1008ff12("Direct3DCreate9Ex"), DAT_100e4a30 = pFVar2, pFVar2 == (FARPROC)0x0)) {
    iVar6 = -0x7fffbffb;
    FUN_1002a86c();
    bVar1 = FUN_10029a96();
    if (bVar1) {
      FUN_1008fbf9();
      FUN_1009157f();
      this = (void *)FUN_100d0185(0xc0);
      if (this == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_100903c4(this,param_1,'\x01');
      }
      if (puVar3 != (undefined4 *)0x0) {
        uVar4 = FUN_100907bd(puVar3);
        if ((char)uVar4 != '\0') {
          iVar6 = FUN_10090d3f((int)(puVar3 + 0x1c),0x100d23f0,param_2);
          if (-1 < iVar6) {
            return iVar6;
          }
          FUN_100907f2((int)puVar3);
        }
        FUN_100904ae(puVar3);
        FUN_100d019c(puVar3);
      }
      uVar5 = FUN_10001f95();
      if ((char)uVar5 != '\0') {
        FUN_100915c6();
      }
    }
  }
  else {
    iVar6 = (*pFVar2)(param_1,param_2);
  }
  return iVar6;
}

