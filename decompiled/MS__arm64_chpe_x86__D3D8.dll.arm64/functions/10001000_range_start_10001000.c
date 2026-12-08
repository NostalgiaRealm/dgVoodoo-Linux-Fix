/*
 * range_start_10001000 at 10001000
 * undefined range_start_10001000(void)
 * Address ranges: 10001000-10001003
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Control flow encountered bad instruction data */

int range_start_10001000(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool in_ZR;
  bool in_CY;
  int iVar3;
  ulonglong uVar4;
  undefined4 *in_w11;
  undefined4 *in_w14;
  undefined4 *in_w15;
  uint unaff_w19;
  int unaff_w21;
  undefined4 unaff_w22;
  uint unaff_w23;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  uint uStack00000010;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar1 = (undefined4 *)&DAT_00000018;
  if (unaff_w21 != 0) {
    puVar1 = (undefined4 *)(unaff_w21 + -0x70);
  }
  puVar2 = (undefined4 *)&DAT_00000014;
  if (unaff_w21 != 0) {
    puVar2 = (undefined4 *)(unaff_w21 + -0x74);
  }
  uStack00000008 = *in_w15;
  uStack00000010 = unaff_w19 & 0xfffffff0 | unaff_w19 & 7 | (unaff_w23 & 1) << 3;
  uStack00000000 = *in_w14;
  iVar3 = FUN_1008ebf8(param_1,unaff_w22,*puVar2,*puVar1,*in_w11,1);
  if (iVar3 != 0) {
    uVar4 = FUN_1008d300(iVar3);
    if ((uVar4 & 1) != 0) {
      FUN_100914a0(iVar3);
      return iVar3 + 0x88;
    }
    FUN_1008ede0(iVar3);
    FUN_100fec90(iVar3,0x184);
  }
  return 0;
}

