/*
 * FUN_10036170 at 10036170
 * undefined4 __thiscall FUN_10036170(void * this, int param_1)
 * Address ranges: 10036170-10036263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10036170(void *this,int param_1)

{
  DWORD DVar1;
  uint uVar2;
  tagMSG local_20;
  
  if ((uint)((*(int *)((int)this + *(int *)((int)this + 0x164) * 0x14 + 0xac) -
             *(int *)((int)this + *(int *)((int)this + 0x164) * 0x14 + 0xa8)) +
            *(int *)((int)this + 0x158)) <= param_1 + 0xcU) {
    ResetEvent(*(HANDLE *)((int)this + (*(int *)((int)this + 0x164) + 9) * 0x14));
    uVar2 = *(int *)((int)this + 0x164) + 1U & 7;
    DVar1 = WaitForSingleObject(*(HANDLE *)((int)this + (uVar2 + 9) * 0x14),100);
    while (DVar1 != 0) {
      PeekMessageA(&local_20,(HWND)0x0,0,0,0x400000);
      if (*(char *)((int)this + 0x168) == '\0') {
        return 0;
      }
      DVar1 = WaitForSingleObject(*(HANDLE *)((int)this + (uVar2 + 9) * 0x14),100);
    }
    **(undefined4 **)((int)this + uVar2 * 0x14 + 0xac) = 0;
    *(undefined4 *)((int)this + uVar2 * 0x14 + 0xa8) =
         *(undefined4 *)((int)this + uVar2 * 0x14 + 0xac);
    *(uint *)((int)this + 0x164) = uVar2;
  }
  return *(undefined4 *)((int)this + *(int *)((int)this + 0x164) * 0x14 + 0xa8);
}

