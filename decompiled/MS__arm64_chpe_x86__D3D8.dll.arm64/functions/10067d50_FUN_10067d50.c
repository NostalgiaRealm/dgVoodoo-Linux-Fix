/*
 * FUN_10067d50 at 10067d50
 * undefined FUN_10067d50(void)
 * Address ranges: 10067d50-10067e27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10067d50(int param_1)

{
  *(undefined1 *)(param_1 + 0x5957) = 0;
  if ((((((*(uint *)(param_1 + 0x5210) & 0x30000) != 0) ||
        ((*(uint *)(param_1 + 0x5218) & 0xff) != 0)) ||
       ((*(uint *)(param_1 + 0x5220) & 0x30000) != 0)) ||
      ((((*(uint *)(param_1 + 0x5228) & 0xff) != 0 || ((*(uint *)(param_1 + 0x5230) & 0x30000) != 0)
        ) || (((*(uint *)(param_1 + 0x5238) & 0xff) != 0 ||
              (((*(uint *)(param_1 + 0x5240) & 0x30000) != 0 ||
               ((*(uint *)(param_1 + 0x5248) & 0xff) != 0)))))))) ||
     (((*(uint *)(param_1 + 0x5250) & 0x30000) != 0 ||
      ((((((*(uint *)(param_1 + 0x5258) & 0xff) != 0 ||
          ((*(uint *)(param_1 + 0x5260) & 0x30000) != 0)) ||
         ((*(uint *)(param_1 + 0x5268) & 0xff) != 0)) ||
        (((*(uint *)(param_1 + 0x5270) & 0x30000) != 0 ||
         ((*(uint *)(param_1 + 0x5278) & 0xff) != 0)))) ||
       (((*(uint *)(param_1 + 0x5280) & 0x30000) != 0 || ((*(uint *)(param_1 + 0x5288) & 0xff) != 0)
        ))))))) {
    *(undefined1 *)(param_1 + 0x5957) = 1;
  }
  return;
}

