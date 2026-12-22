/*
 * FUN_10090177 at 10090177
 * uint __fastcall FUN_10090177(uint param_1)
 * Address ranges: 10090177-100902c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10090177(uint param_1)

{
  bool bVar1;
  void *this;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort in_FPUControlWord;
  uint local_c;
  uint local_8;
  
  uVar6 = 0;
  local_c = 0;
  if ((DAT_100e5928 == (FARPROC)0x0) &&
     (DAT_100e5928 = FUN_1009007d("Direct3DCreate9"), DAT_100e5928 == (FARPROC)0x0)) {
    if (((param_1 & 0x7fffffff) == 0x1f) || ((param_1 & 0x7fffffff) == 0x20)) {
      FUN_1002a7f8();
      local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
      if ((in_FPUControlWord & 0xf3f) != 0x23f) {
        local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
      }
      bVar1 = FUN_10029ad1();
      if (bVar1) {
        FUN_1008fd52();
        FUN_10091683();
        this = (void *)FUN_100d0a95(0xc0);
        if (this == (void *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = FUN_10090530(this,param_1,'\0');
        }
        if (puVar2 != (undefined4 *)0x0) {
          uVar3 = FUN_10090900(puVar2);
          if ((char)uVar3 != '\0') {
            iVar4 = FUN_10091418(puVar2 + 0x1d,0x100d2300,&local_c,(int *)0x0);
            if (-1 < iVar4) {
              return local_c;
            }
            FUN_10090935((int)puVar2);
            uVar6 = local_c;
          }
          FUN_1009061a(puVar2);
          FUN_100d0aac(puVar2);
        }
        uVar5 = FUN_10001f60();
        if ((char)uVar5 != '\0') {
          FUN_100916ca();
        }
      }
    }
  }
  else {
    uVar6 = (*DAT_100e5928)(param_1);
  }
  return uVar6;
}

