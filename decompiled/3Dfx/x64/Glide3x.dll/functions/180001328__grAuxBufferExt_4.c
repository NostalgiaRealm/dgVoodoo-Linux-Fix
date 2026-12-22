/*
 * _grAuxBufferExt@4 at 180001328
 * undefined __fastcall _grAuxBufferExt@4(undefined4 param_1)
 * Address ranges: 180001328-18000137f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grAuxBufferExt_4(undefined4 param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
                    /* 0x1328  7  _grAuxBufferExt@4
                       0x1328  107  grAuxBufferExt */
  puVar1 = (undefined8 *)FUN_1800067fc();
  if (*(char *)((longlong)puVar1 + 100) != '\0') {
    LOCK();
    *(int *)(puVar1 + 0xc) = *(int *)(puVar1 + 0xc) + 1;
    UNLOCK();
    uVar2 = FUN_1800065a4(puVar1,3);
    if ((char)uVar2 != '\0') {
      (**(code **)(*(longlong *)puVar1[3] + 0xc0))((longlong *)puVar1[3],param_1);
      *(char *)(puVar1[3] + 0xf1) = (char)param_1;
    }
    LOCK();
    *(int *)(puVar1 + 0xc) = *(int *)(puVar1 + 0xc) + -1;
    UNLOCK();
  }
  return;
}

