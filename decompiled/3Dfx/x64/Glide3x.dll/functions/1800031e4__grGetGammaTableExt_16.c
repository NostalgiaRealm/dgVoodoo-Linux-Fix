/*
 * _grGetGammaTableExt@16 at 1800031e4
 * undefined __fastcall _grGetGammaTableExt@16(uint param_1, longlong param_2, longlong param_3, longlong param_4)
 * Address ranges: 1800031e4-18000327b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grGetGammaTableExt_16(uint param_1,longlong param_2,longlong param_3,longlong param_4)

{
  undefined *puVar1;
  ulonglong uVar2;
  
                    /* 0x31e4  41  _grGetGammaTableExt@16
                       0x31e4  141  grGetGammaTableExt */
  puVar1 = FUN_1800067fc();
  uVar2 = 0;
  if (puVar1[100] != '\0') {
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + 1;
    UNLOCK();
    for (; (uint)uVar2 < param_1; uVar2 = (ulonglong)((uint)uVar2 + 1)) {
      *(int *)(param_2 + uVar2 * 4) =
           (int)(longlong)*(float *)(*(longlong *)(puVar1 + 0x18) + 0x11e8 + uVar2 * 0xc) * 0xff;
      *(int *)(param_3 + uVar2 * 4) =
           (int)(longlong)*(float *)(*(longlong *)(puVar1 + 0x18) + 0x11ec + uVar2 * 0xc) * 0xff;
      *(int *)(param_4 + uVar2 * 4) =
           (int)(longlong)*(float *)(*(longlong *)(puVar1 + 0x18) + 0x11f0 + uVar2 * 0xc) * 0xff;
    }
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

