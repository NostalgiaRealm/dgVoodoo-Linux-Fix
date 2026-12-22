/*
 * _grTexDownloadTable@8 at 1800028f8
 * undefined __fastcall _grTexDownloadTable@8(uint param_1, undefined8 * param_2)
 * Address ranges: 1800028f8-180002950
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadTable_8(uint param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
                    /* 0x28f8  78  _grTexDownloadTable@8
                       0x28f8  178  grTexDownloadTable */
  puVar1 = (undefined8 *)FUN_1800067fc();
  iVar2 = 0;
  if (*(char *)((longlong)puVar1 + 100) != '\0') {
    LOCK();
    *(int *)(puVar1 + 0xc) = *(int *)(puVar1 + 0xc) + 1;
    UNLOCK();
    if (0 < *(int *)(puVar1[6] + 0x833)) {
      do {
        FUN_180008a88(puVar1,iVar2,param_1,param_2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(puVar1[6] + 0x833));
    }
    LOCK();
    *(int *)(puVar1 + 0xc) = *(int *)(puVar1 + 0xc) + -1;
    UNLOCK();
  }
  return;
}

