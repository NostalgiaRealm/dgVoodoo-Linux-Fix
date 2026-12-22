/*
 * FUN_10079f38 at 10079f38
 * int __fastcall FUN_10079f38(uint param_1)
 * Address ranges: 10079f38-1007a0fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10079f38(uint param_1)

{
  bool bVar1;
  WNDPROC pWVar2;
  void *this;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort in_FPUControlWord;
  undefined4 local_30 [6];
  int local_18;
  uint *local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  iVar6 = 0;
  local_18 = 0;
  local_c = 0;
  if ((DAT_100c0d5c == (FARPROC)0x0) &&
     (DAT_100c0d5c = FUN_10079e3e("Direct3DCreate8"), DAT_100c0d5c == (FARPROC)0x0)) {
    if ((param_1 == 0x78) || ((0xdb < param_1 && (param_1 < 0x140)))) {
      if (DAT_100bc2c8 == '\0') {
        thunk_FUN_100ae36c(DAT_100bc714);
        DAT_100bc714 = (LPVOID)0x0;
        DAT_100bc718 = 0;
        DAT_100bc71c = 0;
        thunk_FUN_100ae36c((LPVOID)0x0);
        DAT_100bc2c8 = '\x01';
      }
      local_14 = &local_10;
      local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
      local_10 = in_FPUControlWord | 0x80000000;
      if ((in_FPUControlWord & 0xf3f) != 0x23f) {
        local_10 = (uint)in_FPUControlWord;
        local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
      }
      bVar1 = FUN_10022250();
      if (bVar1) {
        pWVar2 = FUN_100aa7e4();
        if (pWVar2 != (WNDPROC)0x0) {
          pcVar5 = pWVar2 + 0x9c;
          puVar3 = local_30;
          for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar3 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            puVar3 = puVar3 + 1;
          }
          puVar3 = local_30;
          puVar7 = &DAT_100bb820;
          for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar7 = puVar7 + 1;
          }
          FUN_100aa86c((undefined4 *)pWVar2);
          iVar6 = local_18;
        }
        FUN_1007ade9();
        this = (void *)FUN_100ae355(0x8c);
        if (this == (void *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = FUN_1007a2e5(this,param_1);
        }
        if (puVar3 != (undefined4 *)0x0) {
          uVar4 = FUN_1000323d((int)puVar3);
          if ((char)uVar4 != '\0') {
            FUN_10021a55(puVar3 + 0x19,DAT_100bc2b4,puVar3 + 0x18);
            iVar6 = FUN_1007a5bf((int)(puVar3 + 0x1c),0x100b0300,&local_c);
            if (-1 < iVar6) {
              return local_c;
            }
            FUN_1007a57d((int)puVar3);
            iVar6 = local_c;
          }
          FUN_1007a385(puVar3);
          FUN_100ae36c(puVar3);
        }
        uVar4 = FUN_100020d4();
        if ((char)uVar4 != '\0') {
          FUN_1007ae30();
        }
      }
    }
  }
  else {
    iVar6 = (*DAT_100c0d5c)(param_1);
  }
  return iVar6;
}

