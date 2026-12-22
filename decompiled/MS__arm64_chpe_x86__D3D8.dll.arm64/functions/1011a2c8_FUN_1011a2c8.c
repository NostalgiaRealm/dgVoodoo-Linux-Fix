/*
 * FUN_1011a2c8 at 1011a2c8
 * undefined FUN_1011a2c8(void)
 * Address ranges: 1011a2c8-1011a387
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1011a2c8(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  undefined8 local_10;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (uVar1 == 0) {
                    /* WARNING: Does not return */
    uVar3 = SoftwareBreakpoint(0xf004,0x1011a2f8);
    (*(code *)uVar3)();
  }
  uVar6 = 0;
  if (uVar1 != 0) {
    uVar6 = (uVar2 * *param_2) / uVar1;
  }
  uVar5 = param_2[1];
  if (uVar5 < uVar6) {
    if ((param_3 & 1) == 0) {
      if (uVar2 != 0) {
        uVar6 = 0;
        if (uVar2 != 0) {
          uVar6 = (uVar1 * uVar5) / uVar2;
        }
        local_10 = CONCAT44((int)((ulonglong)*(undefined8 *)param_2 >> 0x20),uVar6);
        return local_10;
      }
                    /* WARNING: Does not return */
      uVar3 = SoftwareBreakpoint(0xf004,0x1011a374);
      (*(code *)uVar3)();
    }
    if (uVar2 == 0) {
                    /* WARNING: Does not return */
      uVar3 = SoftwareBreakpoint(0xf004,0x1011a344);
      (*(code *)uVar3)();
    }
    uVar6 = 0;
    if (uVar2 != 0) {
      uVar6 = uVar5 / uVar2;
    }
    uVar5 = uVar6 * uVar2;
    bVar4 = uVar6 == 0;
    if (bVar4) {
      uVar6 = 1;
    }
    uVar6 = uVar1 * uVar6;
    if (bVar4) {
      uVar5 = uVar2;
    }
  }
  else {
    if ((param_3 & 1) == 0) {
      local_10 = CONCAT44(uVar6,(int)*(undefined8 *)param_2);
      return local_10;
    }
    uVar5 = 0;
    if (uVar1 != 0) {
      uVar5 = *param_2 / uVar1;
    }
    uVar6 = uVar5 * uVar1;
    if (uVar5 == 0) {
      uVar5 = 1;
      uVar6 = uVar1;
    }
    uVar5 = uVar2 * uVar5;
  }
  local_10 = CONCAT44(uVar5,uVar6);
  return local_10;
}

