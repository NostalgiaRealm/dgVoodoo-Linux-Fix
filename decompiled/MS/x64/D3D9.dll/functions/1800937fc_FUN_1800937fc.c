/*
 * FUN_1800937fc at 1800937fc
 * undefined8 __fastcall FUN_1800937fc(longlong * param_1)
 * Address ranges: 1800937fc-1800938ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800937fc(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  plVar1 = FUN_1800e0428(param_1[0x39ec] + 0x6d0,(ulonglong)*(uint *)(param_1 + 0xd),0x40000,0,
                         '\x01');
  param_1[0x39ee] = (longlong)plVar1;
  uVar3 = 0;
  if (plVar1 != (longlong *)0x0) {
    uVar2 = FUN_1800a9284(param_1);
    if ((char)uVar2 != '\0') {
      FUN_1800e1100(*(longlong *)(param_1[0x39ed] + 0x1558),(ulonglong)param_1[0x39ee],0,1,0);
      uVar2 = FUN_1800e0ec4(*(longlong *)(param_1[0x39ed] + 0x1558) + 8,'\0');
      return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
    }
    uVar3 = FUN_1800f9cf0((LPVOID)param_1[0x39ee]);
    param_1[0x39ee] = 0;
  }
  return uVar3 & 0xffffffffffffff00;
}

