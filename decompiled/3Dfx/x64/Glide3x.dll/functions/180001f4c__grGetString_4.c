/*
 * _grGetString@4 at 180001f4c
 * char * __fastcall _grGetString@4(int param_1)
 * Address ranges: 180001f4c-18000202a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * _grGetString_4(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  char *pcVar5;
  
                    /* 0x1f4c  43  _grGetString@4
                       0x1f4c  143  grGetString */
  if (param_1 == 0xa0) {
    puVar3 = (undefined8 *)FUN_1800067fc();
    uVar2 = FUN_180007824(puVar3);
    pcVar5 = (&PTR_s_GETGAMMA_18006c288)[(ulonglong)uVar2 * 4];
  }
  else if (param_1 == 0xa1) {
    puVar3 = (undefined8 *)FUN_1800067fc();
    uVar2 = FUN_180007824(puVar3);
    pcVar5 = (&PTR_s_Voodoo_Graphics__tm__18006c280)[(ulonglong)uVar2 * 4];
    iVar4 = 0;
    if (*pcVar5 == '\0') {
      puVar3 = (undefined8 *)FUN_1800067fc();
      cVar1 = FUN_1800069ac(puVar3);
      if (cVar1 != '\0') {
        iVar4 = *(int *)(puVar3[6] + 0x8be);
      }
      pcVar5 = "Voodoo4 (tm)";
      if (iVar4 != 2) {
        pcVar5 = "dgVoodoo 2.87";
      }
    }
  }
  else if (param_1 == 0xa2) {
    pcVar5 = "Glide";
  }
  else if (param_1 == 0xa3) {
    pcVar5 = "Dege";
  }
  else if (param_1 == 0xa4) {
    pcVar5 = "3.10";
  }
  else {
    pcVar5 = (char *)0x0;
  }
  return pcVar5;
}

