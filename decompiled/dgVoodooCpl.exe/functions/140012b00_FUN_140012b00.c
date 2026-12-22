/*
 * FUN_140012b00 at 140012b00
 * ulonglong __fastcall FUN_140012b00(longlong param_1)
 * Address ranges: 140012b00-140012bcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_140012b00(longlong param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined4 extraout_var;
  FARPROC pFVar3;
  ulonglong uVar4;
  
  puVar2 = (undefined8 *)FUN_140024bf4(0x5b8);
  uVar4 = 0;
  if (puVar2 != (undefined8 *)0x0) {
    FUN_140013750(puVar2,&PTR_s_DGD3D12ROOT_14002c140);
    FUN_140014100(puVar2 + 0x66);
    *puVar2 = &PTR_FUN_140029030;
    *(undefined8 **)(param_1 + 0x480) = puVar2;
    uVar1 = FUN_140013870((longlong)puVar2);
    uVar4 = CONCAT44(extraout_var,uVar1);
    if ((char)uVar1 != '\0') {
      pFVar3 = GetProcAddress((HMODULE)puVar2[0x59],"D3D12SerializeRootSignature");
      puVar2[0xa6] = pFVar3;
      if (pFVar3 != (FARPROC)0x0) {
        *(undefined1 *)((longlong)puVar2 + 0x302) = 0;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x480);
        return CONCAT71((int7)((ulonglong)*(undefined8 *)(param_1 + 0x480) >> 8),1);
      }
      uVar4 = FUN_1400139a0((longlong)puVar2);
    }
    puVar2 = *(undefined8 **)(param_1 + 0x480);
    if (puVar2 != (undefined8 *)0x0) {
      uVar4 = (**(code **)*puVar2)(puVar2,1);
    }
  }
  *(undefined8 *)(param_1 + 0x480) = 0;
  return uVar4 & 0xffffffffffffff00;
}

