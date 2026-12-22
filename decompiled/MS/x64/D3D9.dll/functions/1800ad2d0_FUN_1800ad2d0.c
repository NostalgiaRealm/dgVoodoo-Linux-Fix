/*
 * FUN_1800ad2d0 at 1800ad2d0
 * undefined8 __fastcall FUN_1800ad2d0(longlong param_1, int param_2, int param_3, int param_4)
 * Address ranges: 1800ad2d0-1800ad3a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800ad2d0(longlong param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  uint uVar2;
  undefined8 uVar3;
  char cVar4;
  ulonglong uVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  
  if (param_3 == param_4) {
    return 0;
  }
  if (param_2 == 2) {
    puVar8 = &DAT_18010c280;
  }
  else {
    puVar8 = (undefined8 *)(&DAT_18010c430 + (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0);
  }
  uVar2 = FUN_1800021e4(param_3);
  pcVar1 = (char *)*puVar8;
  uVar5 = 0;
  cVar6 = *pcVar1;
  while (cVar6 != -1) {
    if ((byte)pcVar1[uVar5] == uVar2) {
      cVar6 = '\x01';
      goto LAB_1800ad32d;
    }
    uVar5 = (ulonglong)((int)uVar5 + 1);
    cVar6 = pcVar1[uVar5];
  }
  cVar6 = '\0';
LAB_1800ad32d:
  cVar4 = '\0';
  if (param_4 < 0x72) {
    if (param_4 != 0x71) {
      if (param_4 < 0x1a) {
        if (((param_4 != 0x19) && (param_4 != 0x14)) && ((param_4 != 0x15 && (param_4 != 0x16)))) {
          iVar7 = param_4 + -0x17;
LAB_1800ad372:
          if ((iVar7 != 0) && (iVar7 != 1)) goto LAB_1800ad384;
        }
      }
      else if (((param_4 != 0x1f) && (param_4 != 0x20)) && (param_4 != 0x21)) {
        iVar7 = param_4 + -0x23;
        goto LAB_1800ad372;
      }
    }
  }
  else if (param_4 != 0x74) goto LAB_1800ad384;
  cVar4 = '\x01';
LAB_1800ad384:
  uVar3 = FUN_1800028d0(param_3);
  if ((((char)uVar3 == '\0') && (cVar6 == '\0')) || (cVar4 == '\0')) {
    uVar3 = 0x8876086c;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

