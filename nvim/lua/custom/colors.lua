local M = {}

function M.setup()
  -- Dev-C++ style
  vim.api.nvim_set_hl(0, 'Normal', { fg = '#000000', bg = '#FFFFFF' })
  vim.api.nvim_set_hl(0, 'Comment', { fg = '#008000' })
  vim.api.nvim_set_hl(0, 'String', { fg = '#FF0000' })
  vim.api.nvim_set_hl(0, 'Keyword', { fg = '#0000FF' })
end

return M
