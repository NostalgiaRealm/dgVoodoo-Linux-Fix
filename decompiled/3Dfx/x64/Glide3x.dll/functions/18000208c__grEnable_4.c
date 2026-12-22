/*
 * _grEnable@4 at 18000208c
 * undefined __fastcall _grEnable@4(int param_1)
 * Address ranges: 18000208c-180002135
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grEnable_4(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  
                    /* 0x208c  33  _grEnable@4
                       0x208c  133  grEnable */
  puVar3 = (undefined8 *)FUN_1800067fc();
  bVar1 = FUN_1800068b4((longlong)puVar3);
  if (bVar1) {
    if (param_1 == 4) {
      *(undefined1 *)(puVar3 + 0x13) = 1;
    }
    else if (((param_1 == 6) &&
             (uVar2 = FUN_180007824(puVar3), (&DAT_18006c299)[(ulonglong)uVar2 * 0x20] != '\0')) &&
            (puVar3[3] != 0)) {
      for (iVar4 = 0; iVar4 < *(int *)(puVar3[6] + 0x833); iVar4 = iVar4 + 1) {
        *(undefined4 *)(puVar3[3] + 0x330 + (longlong)iVar4 * 0x4e8) = 0;
        *(int *)(puVar3[3] + 0x334 + (longlong)iVar4 * 0x4e8) =
             *(int *)(puVar3[6] + 0x833) * *(int *)(puVar3[6] + 0x82f);
      }
    }
  }
  return;
}

