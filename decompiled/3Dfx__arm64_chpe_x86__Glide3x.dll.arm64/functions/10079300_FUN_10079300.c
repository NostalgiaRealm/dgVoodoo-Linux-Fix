/*
 * FUN_10079300 at 10079300
 * undefined FUN_10079300(void)
 * Address ranges: 10079300-100794cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_10079300(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_50 [4];
  
  *(undefined8 *)(param_1 + 0x2ac) = 0;
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  *(int *)(param_1 + 0x2a4) = 0;
  *(undefined8 *)(param_1 + 0x2e4) = 0;
  *(undefined8 *)(param_1 + 0x2dc) = 0;
  *(undefined8 *)(param_1 + 0x2f4) = 0;
  *(undefined8 *)(param_1 + 0x2ec) = 0;
  *(undefined8 *)(param_1 + 0x304) = 0;
  *(undefined8 *)(param_1 + 0x2fc) = 0;
  *(undefined8 *)(param_1 + 0x314) = 0;
  *(undefined8 *)(param_1 + 0x30c) = 0;
  *(undefined8 *)(param_1 + 0x324) = 0;
  *(undefined8 *)(param_1 + 0x31c) = 0;
  *(undefined8 *)(param_1 + 0x334) = 0;
  *(undefined8 *)(param_1 + 0x32c) = 0;
  *(undefined8 *)(param_1 + 0x344) = 0;
  *(undefined8 *)(param_1 + 0x33c) = 0;
  *(undefined8 *)(param_1 + 0x354) = 0;
  *(undefined8 *)(param_1 + 0x34c) = 0;
  *(undefined8 *)(param_1 + 0x364) = 0;
  *(undefined8 *)(param_1 + 0x35c) = 0;
  *(undefined8 *)(param_1 + 0x374) = 0;
  *(undefined8 *)(param_1 + 0x36c) = 0;
  *(undefined8 *)(param_1 + 900) = 0;
  *(undefined8 *)(param_1 + 0x37c) = 0;
  *(undefined8 *)(param_1 + 0x394) = 0;
  *(undefined8 *)(param_1 + 0x38c) = 0;
  *(undefined8 *)(param_1 + 0x3a4) = 0;
  *(undefined8 *)(param_1 + 0x39c) = 0;
  *(undefined8 *)(param_1 + 0x3b4) = 0;
  *(undefined8 *)(param_1 + 0x3ac) = 0;
  *(undefined8 *)(param_1 + 0x3c4) = 0;
  *(undefined8 *)(param_1 + 0x3bc) = 0;
  *(undefined8 *)(param_1 + 0x3d4) = 0;
  *(undefined8 *)(param_1 + 0x3cc) = 0;
  *(undefined8 *)(param_1 + 0x3e4) = 0;
  *(undefined8 *)(param_1 + 0x3dc) = 0;
  *(undefined8 *)(param_1 + 0x3f4) = 0;
  *(undefined8 *)(param_1 + 0x3ec) = 0;
  *(undefined8 *)(param_1 + 0x404) = 0;
  *(undefined8 *)(param_1 + 0x3fc) = 0;
  *(undefined8 *)(param_1 + 0x414) = 0;
  *(undefined8 *)(param_1 + 0x40c) = 0;
  *(undefined8 *)(param_1 + 0x424) = 0;
  *(undefined8 *)(param_1 + 0x41c) = 0;
  *(undefined8 *)(param_1 + 0x434) = 0;
  *(undefined8 *)(param_1 + 0x42c) = 0;
  *(undefined8 *)(param_1 + 0x444) = 0;
  *(undefined8 *)(param_1 + 0x43c) = 0;
  *(undefined8 *)(param_1 + 0x454) = 0;
  *(undefined8 *)(param_1 + 0x44c) = 0;
  *(undefined8 *)(param_1 + 0x464) = 0;
  *(undefined8 *)(param_1 + 0x45c) = 0;
  *(undefined8 *)(param_1 + 0x474) = 0;
  *(undefined8 *)(param_1 + 0x46c) = 0;
  *(undefined8 *)(param_1 + 0x484) = 0;
  *(undefined8 *)(param_1 + 0x47c) = 0;
  *(undefined8 *)(param_1 + 0x494) = 0;
  *(undefined8 *)(param_1 + 0x48c) = 0;
  if (*(int *)(param_1 + 0x2a4) != 0) {
    local_50[0] = 0;
    local_50[1] = 0;
    iVar7 = 0;
    uVar4 = (*(code *)PTR_FUN_100aa04c)();
    iVar5 = (*(code *)PTR_FUN_100aa074)(uVar4,local_50,local_50 + 1);
    if ((iVar5 != 0) && (local_50[0] != 0)) {
      do {
        uVar3 = local_50[0] & 1;
        local_50[0] = local_50[0] >> 1;
        if (uVar3 != 0) {
          iVar7 = iVar7 + 1;
        }
      } while (local_50[0] != 0);
      local_50[0] = 0;
    }
    *(bool *)(param_1 + 0x2d5) = 1 < iVar7;
    if (1 < iVar7) {
      iVar7 = iVar7 + -3;
    }
    if (8 < iVar7) {
      iVar7 = 8;
    }
    if ((iVar7 != 0) && (iVar5 = 0, 0 < iVar7)) {
      do {
        iVar6 = (*(code *)PTR_FUN_100aa014)(0,0,0,0);
        iVar1 = param_1 + iVar5 * 0x38;
        *(int *)(iVar1 + 0x2ec) = iVar6;
        if (iVar6 != 0) {
          iVar6 = (*(code *)PTR_FUN_100aa028)(0,0,FUN_100790d0,(int *)(iVar1 + 0x2dc),0,0);
          *(int *)(iVar1 + 0x2dc) = iVar6;
          if (iVar6 == 0) {
            iVar1 = *(int *)(iVar1 + 0x2ec);
            pcVar2 = (code *)PTR_FUN_100aa00c;
          }
          else {
            (*(code *)PTR_FUN_100aa0d0)(iVar6,0xfffffffe);
            iVar1 = iVar1 + 0x2f0;
            pcVar2 = (code *)PTR_FUN_100aa08c;
          }
          (*pcVar2)(iVar1);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar7);
    }
  }
  return 1;
}

