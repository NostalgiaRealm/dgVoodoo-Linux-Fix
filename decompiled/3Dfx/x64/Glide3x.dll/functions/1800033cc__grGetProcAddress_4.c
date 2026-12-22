/*
 * _grGetProcAddress@4 at 1800033cc
 * undefined * __fastcall _grGetProcAddress@4(byte * param_1)
 * Address ranges: 1800033cc-180003435
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * _grGetProcAddress_4(byte *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  ulonglong uVar6;
  
                    /* 0x33cc  42  _grGetProcAddress@4
                       0x33cc  142  grGetProcAddress */
  uVar6 = 0;
  puVar1 = PTR_s_grGetGammaTableExt_18006163f_1_18006b150;
  while( true ) {
    if (puVar1 == (undefined *)0x0) {
      return (undefined *)0x0;
    }
    iVar2 = FUN_18005f570(param_1,(&PTR_s_grGetGammaTableExt_18006163f_1_18006b150)[uVar6 * 3]);
    if (iVar2 == 0) break;
    uVar6 = (ulonglong)((int)uVar6 + 1);
    puVar1 = (&PTR_s_grGetGammaTableExt_18006163f_1_18006b150)[uVar6 * 3];
  }
  uVar5 = (uint)(byte)(&DAT_18006b160)[uVar6 * 0x18];
  puVar3 = (undefined8 *)FUN_1800067fc();
  uVar4 = FUN_1800065a4(puVar3,uVar5);
  if ((char)uVar4 == '\0') {
    return (undefined *)0x0;
  }
  return (&PTR__grGetGammaTableExt_16_18006b158)[uVar6 * 3];
}

