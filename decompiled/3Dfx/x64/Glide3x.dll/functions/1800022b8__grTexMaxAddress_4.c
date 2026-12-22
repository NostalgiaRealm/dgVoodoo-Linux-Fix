/*
 * _grTexMaxAddress@4 at 1800022b8
 * int __fastcall _grTexMaxAddress@4(int param_1)
 * Address ranges: 1800022b8-18000231f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int _grTexMaxAddress_4(int param_1)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  
                    /* 0x22b8  82  _grTexMaxAddress@4
                       0x22b8  182  grTexMaxAddress */
  puVar3 = (undefined8 *)FUN_1800067fc();
  cVar1 = FUN_1800069ac(puVar3);
  if (cVar1 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (param_1 < *(int *)(puVar3[6] + 0x833)) {
      if (*(char *)((longlong)puVar3 + 100) == '\0') {
        iVar2 = *(int *)(puVar3[6] + 0x82f);
      }
      else {
        LOCK();
        *(int *)(puVar3 + 0xc) = *(int *)(puVar3 + 0xc) + 1;
        UNLOCK();
        iVar2 = *(int *)((longlong)param_1 * 0x4e8 + 0x334 + puVar3[3]);
        LOCK();
        *(int *)(puVar3 + 0xc) = *(int *)(puVar3 + 0xc) + -1;
        UNLOCK();
      }
    }
    iVar2 = iVar2 + -0x10;
  }
  return iVar2;
}

