/*
 * FUN_10003b18 at 10003b18
 * undefined FUN_10003b18(void)
 * Address ranges: 10003b18-10003cfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10003b18(uint *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  undefined8 uVar8;
  int iVar9;
  uint *in_w8;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  
  uVar3 = *param_1;
  uVar4 = param_1[2];
  puVar1 = in_w8 + 4;
  *in_w8 = uVar3;
  in_w8[2] = uVar4;
  uVar5 = param_1[1];
  in_w8[3] = param_1[3];
  puVar1[0] = 1;
  puVar1[1] = 1;
  in_w8[1] = uVar5;
  uVar4 = *(uint *)(&DAT_100cd2b4 + param_2 * 0x46);
  uVar2 = *(uint *)((int)&DAT_100cd2b4 + param_2 * 0x230 + 4);
  uVar12 = *(uint *)(DAT_100cd0c0 + 0x7c8);
  uVar11 = *(uint *)(DAT_100cd0c0 + 0x7cc);
  iVar9 = DAT_100cd0c0;
  local_50 = uVar4;
  uStack_4c = uVar2;
  if ((uVar12 < 0xfffffff8) || ((uVar12 != uVar11 || uVar12 == 0xfffffff9) && 0xff < uVar11)) {
    if ((uVar12 == 0) || (uVar11 == 0)) goto LAB_10003c28;
  }
  else {
    local_58 = uVar3;
    uStack_54 = uVar5;
    FUN_1009afb8((&DAT_100cd150)[param_2 * 0x8c] + 4,&local_48,&local_50,&local_58);
    uVar12 = local_48;
    uVar11 = uStack_44;
  }
  *in_w8 = uVar12;
  in_w8[1] = uVar11;
  uVar5 = uVar11;
  uVar3 = uVar12;
LAB_10003c28:
  uVar12 = *(uint *)(*(int *)((&DAT_100cd150)[param_2 * 0x8c] + 4) + 0xa2);
  uVar11 = *(uint *)(*(int *)((&DAT_100cd150)[param_2 * 0x8c] + 4) + 0xa6);
  if ((uVar12 == 0) || (uVar10 = uVar11, uVar11 == 0)) {
    if (uVar3 == 0) {
                    /* WARNING: Does not return */
      uVar8 = SoftwareBreakpoint(0xf004,0x10003c5c);
      (*(code *)uVar8)();
    }
    uVar7 = 0;
    if (uVar3 != 0) {
      uVar7 = uVar4 / uVar3;
    }
    if (uVar5 == 0) {
                    /* WARNING: Does not return */
      uVar8 = SoftwareBreakpoint(0xf004,0x10003c68);
      (*(code *)uVar8)();
    }
    uVar4 = 0;
    if (uVar5 != 0) {
      uVar4 = uVar2 / uVar5;
    }
    if (uVar7 == 0) {
      uVar7 = 1;
    }
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    if (uVar12 == uVar11) {
      uVar12 = uVar7;
      uVar10 = uVar7;
      if (uVar4 <= uVar7) {
        uVar12 = uVar4;
        uVar10 = uVar4;
      }
    }
    else {
      uVar10 = uVar4;
      if (uVar12 == 0) {
        uVar12 = uVar7;
        uVar10 = uVar11;
      }
    }
  }
  in_w8[5] = uVar10;
  cVar6 = *(char *)(iVar9 + 0x786);
  *puVar1 = uVar12;
  if (((cVar6 != '\0') && (*(uint *)(iVar9 + 0x7d4) != 0)) &&
     (uVar4 = *(uint *)(iVar9 + 0x7d8), uVar4 != 0)) {
    in_w8[2] = *(uint *)(iVar9 + 0x7d4);
    in_w8[3] = uVar4;
  }
  return;
}

