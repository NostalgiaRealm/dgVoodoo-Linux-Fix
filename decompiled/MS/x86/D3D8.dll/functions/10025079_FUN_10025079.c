/*
 * FUN_10025079 at 10025079
 * undefined4 __thiscall FUN_10025079(void * this, HWND param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * Address ranges: 10025079-100250af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10025079(void *this,HWND param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  DWORD DVar1;
  
  *param_5 = 0;
  if (param_2 == 0x20) {
    DVar1 = GetClassLongA(param_1,-0xc);
    if (DVar1 != 0) {
      *(DWORD *)((int)this + 0x18) = DVar1;
      *param_5 = 1;
    }
  }
  return 1;
}

