/*
 * FUN_100c8da0 at 100c8da0
 * undefined FUN_100c8da0(void)
 * Address ranges: 100c8da0-100c9053
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100c8da0(undefined8 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((((*(char *)(param_2 + 0x14) == -1) || (*(char *)(param_2 + 0x19) != '\0')) ||
      (*(char *)(param_2 + 0x18) != '\x02')) &&
     (((*(char *)(param_2 + 0x14) == -1 || (*(char *)(param_2 + 0x19) != -0x70)) ||
      (*(char *)(param_2 + 0x18) != '\x03')))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  if ((*(char *)(param_2 + 0x8c) == -1) ||
     ((*(char *)(param_2 + 0x91) == '\x01' && (*(char *)(param_2 + 0x90) == '\x02')))) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  if ((*(char *)(param_2 + 0x2c) == -1) ||
     ((*(char *)(param_2 + 0x31) == '0' && (*(char *)(param_2 + 0x30) == '\x02')))) {
    uVar3 = uVar3 & uVar2;
  }
  else {
    uVar3 = 0;
  }
  if ((*(char *)(param_2 + 0x94) == -1) ||
     ((*(char *)(param_2 + 0x99) == '1' && (*(char *)(param_2 + 0x98) == '\x02')))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  if ((*(char *)(param_2 + 0x3c) == -1) ||
     ((*(char *)(param_2 + 0x41) == -0x60 && (*(char *)(param_2 + 0x40) == '\x04')))) {
    uVar2 = uVar2 & uVar3;
  }
  else {
    uVar2 = 0;
  }
  if ((*(char *)(param_2 + 0x44) == -1) ||
     ((*(char *)(param_2 + 0x49) == -0x5f && (*(char *)(param_2 + 0x48) == '\x04')))) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  if ((*(char *)(param_2 + 0x34) == -1) ||
     ((*(char *)(param_2 + 0x39) == '@' && (*(char *)(param_2 + 0x38) == '\0')))) {
    uVar3 = uVar3 & uVar2;
  }
  else {
    uVar3 = 0;
  }
  if ((*(char *)(param_2 + 0x24) == -1) ||
     ((*(char *)(param_2 + 0x29) == ' ' && (*(char *)(param_2 + 0x28) == '\x05')))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  if ((*(char *)(param_2 + 0x1c) == -1) ||
     ((*(char *)(param_2 + 0x21) == '\x10' && (*(byte *)(param_2 + 0x20) < 4)))) {
    uVar2 = uVar2 & uVar3;
  }
  else {
    uVar2 = 0;
  }
  uVar3 = 0;
  do {
    iVar1 = param_2 + uVar3 * 8;
    if ((*(char *)(iVar1 + 0x4c) == -1) ||
       (((uint)*(byte *)(iVar1 + 0x51) == (uVar3 & 0xf | 0x50) && (*(byte *)(iVar1 + 0x50) < 4)))) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    uVar3 = uVar3 + 1;
    uVar2 = uVar4 & uVar2;
  } while (uVar3 < 8);
  return uVar2;
}

