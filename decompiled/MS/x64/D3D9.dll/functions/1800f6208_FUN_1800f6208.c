/*
 * FUN_1800f6208 at 1800f6208
 * undefined8 * __fastcall FUN_1800f6208(void)
 * Address ranges: 1800f6208-1800f6296
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800f6208(void)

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
    puVar4 = (undefined8 *)FUN_1800f9ccc(0xa10);
    if (puVar4 != (undefined8 *)0x0) {
      puVar4 = FUN_1800f6050(puVar4);
      if (puVar4 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      uVar3 = FUN_1800f5d28((ulonglong)puVar4);
      if ((char)uVar3 != '\0') goto LAB_1800f628a;
      FUN_1800f61ac(puVar4);
      FUN_1800f9cf0(puVar4);
    }
  }
  else {
    iVar2 = (**(code **)*puVar4)(puVar4);
    if (iVar2 == 0x287) {
LAB_1800f628a:
      LOCK();
      *(int *)(puVar4 + 0xd) = *(int *)(puVar4 + 0xd) + 1;
      UNLOCK();
      return puVar4;
    }
  }
  return (undefined8 *)0x0;
}

