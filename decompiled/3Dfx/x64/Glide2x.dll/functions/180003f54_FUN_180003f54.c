/*
 * FUN_180003f54 at 180003f54
 * undefined8 * __fastcall FUN_180003f54(void)
 * Address ranges: 180003f54-180004137
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180003f54(void)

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
    puVar4 = (undefined8 *)FUN_18005c314(0xa10);
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar4 + 0xd) = 0;
      *(undefined2 *)((longlong)puVar4 + 0x6c) = 0;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      puVar4[0x10] = 0;
      puVar4[0x11] = 0;
      puVar4[0x12] = 0;
      puVar4[0x13] = 0;
      puVar4[0x14] = 0;
      puVar4[0x1a] = 0;
      *(undefined4 *)(puVar4 + 0x1b) = 1;
      puVar4[0x1c] = &DAT_18005f645;
      *puVar4 = &PTR_LAB_18005f6d8;
      *(undefined4 *)(puVar4 + 0x1d) = 0;
      puVar4[0x1e] = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      *(undefined4 *)(puVar4 + 4) = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
      puVar4[0x1f] = 0;
      puVar4[0x20] = 0;
      puVar4[0x21] = 0;
      puVar4[0x22] = 0;
      *(undefined4 *)(puVar4 + 0x23) = 0x287;
      puVar4[0x24] = 0;
      *(undefined4 *)(puVar4 + 0x25) = 0;
      puVar4[0x26] = 0;
      puVar4[0x27] = 0;
      puVar4[0x28] = 0;
      puVar4[0x29] = 0;
      puVar4[0x2a] = 0;
      puVar4[0x2b] = 0;
      *(undefined4 *)(puVar4 + 0x2c) = 0;
      FUN_180003604(puVar4 + 0x7a);
      FUN_180003604((undefined8 *)((longlong)puVar4 + 0x5dc));
      FUN_180003604(puVar4 + 0x100);
      *(undefined2 *)((longlong)puVar4 + 0xa0c) = 0x101;
      FUN_18005c884((undefined1 *)((longlong)puVar4 + 0x164),0,0x20c);
      puVar4[0xfe] = 0;
      puVar4[0xff] = 0;
      uVar3 = FUN_180003bd0((ulonglong)puVar4);
      if ((char)uVar3 != '\0') goto LAB_180004123;
      FUN_180003ef8(puVar4);
      FUN_18005c338(puVar4);
    }
  }
  else {
    iVar2 = (**(code **)*puVar4)(puVar4);
    if (iVar2 == 0x287) {
LAB_180004123:
      LOCK();
      *(int *)(puVar4 + 0xd) = *(int *)(puVar4 + 0xd) + 1;
      UNLOCK();
      return puVar4;
    }
  }
  return (undefined8 *)0x0;
}

