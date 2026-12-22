/*
 * FUN_180003f10 at 180003f10
 * undefined8 * __fastcall FUN_180003f10(void)
 * Address ranges: 180003f10-180003f9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180003f10(void)

{
  BOOL BVar1;
  int iVar2;
  HMODULE hInstance;
  undefined8 uVar3;
  undefined8 *puVar4;
  tagWNDCLASSEXA local_58;
  
  hInstance = GetModuleHandleW((LPCWSTR)0x0);
  BVar1 = GetClassInfoExA(hInstance,"DGDRIVERROOT",&local_58);
  puVar4 = (undefined8 *)(-(ulonglong)(BVar1 != 0) & (ulonglong)local_58.lpfnWndProc);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_18005f4e4(0xa10);
    if (puVar4 != (undefined8 *)0x0) {
      puVar4 = FUN_180003d58(puVar4);
      if (puVar4 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      uVar3 = FUN_180003a30((ulonglong)puVar4);
      if ((char)uVar3 != '\0') goto LAB_180003f92;
      FUN_180003eb4(puVar4);
      FUN_18005f508(puVar4);
    }
  }
  else {
    iVar2 = (**(code **)*puVar4)(puVar4);
    if (iVar2 == 0x287) {
LAB_180003f92:
      LOCK();
      *(int *)(puVar4 + 0xd) = *(int *)(puVar4 + 0xd) + 1;
      UNLOCK();
      return puVar4;
    }
  }
  return (undefined8 *)0x0;
}

