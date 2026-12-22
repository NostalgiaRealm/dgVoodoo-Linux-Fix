/*
 * FUN_1007ff70 at 1007ff70
 * undefined FUN_1007ff70(void)
 * Address ranges: 1007ff70-10080047
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ff70(int param_1)

{
  *(undefined1 *)(param_1 + 0x7644) = 0;
  if ((((((*(uint *)(param_1 + 0x6e80) & 0x70000) != 0) ||
        ((*(uint *)(param_1 + 0x6e88) & 0xff) != 0)) ||
       ((*(uint *)(param_1 + 0x6e90) & 0x70000) != 0)) ||
      ((((*(uint *)(param_1 + 0x6e98) & 0xff) != 0 || ((*(uint *)(param_1 + 0x6ea0) & 0x70000) != 0)
        ) || (((*(uint *)(param_1 + 0x6ea8) & 0xff) != 0 ||
              (((*(uint *)(param_1 + 0x6eb0) & 0x70000) != 0 ||
               ((*(uint *)(param_1 + 0x6eb8) & 0xff) != 0)))))))) ||
     (((*(uint *)(param_1 + 0x6ec0) & 0x70000) != 0 ||
      ((((((*(uint *)(param_1 + 0x6ec8) & 0xff) != 0 ||
          ((*(uint *)(param_1 + 0x6ed0) & 0x70000) != 0)) ||
         ((*(uint *)(param_1 + 0x6ed8) & 0xff) != 0)) ||
        (((*(uint *)(param_1 + 0x6ee0) & 0x70000) != 0 ||
         ((*(uint *)(param_1 + 0x6ee8) & 0xff) != 0)))) ||
       (((*(uint *)(param_1 + 0x6ef0) & 0x70000) != 0 || ((*(uint *)(param_1 + 0x6ef8) & 0xff) != 0)
        ))))))) {
    *(undefined1 *)(param_1 + 0x7644) = 1;
  }
  return;
}

